#if BLUE_TO_MOVE
# define COLOR_TO_MOVE	blue
#else  // BLUE_TO_MOVE
# define COLOR_TO_MOVE	red
#endif // BLUE_TO_MOVE

#if BACKTRACK
# define _BACKTRACK _backtrack
#else  // BACKTRACK
# define _BACKTRACK
#endif // BACKTRACK

#if SLOW
# define _SLOW _slow
#else  // SLOW
# define _SLOW _fast
#endif // SLOW

#define GUARD_VAR		CAT(dummy_, __LINE__)
#define START_GUARD(code)	for (uint GUARD_VAR=0; GUARD_VAR < 1; ++GUARD_VAR, (code)) {
#define END_GUARD		}

#define VERBOSE (SLOW && UNLIKELY(verbose))

#define NAME	CAT(thread_,CAT(COLOR_TO_MOVE,CAT(_moves,CAT(_BACKTRACK,_SLOW))))

NOINLINE
Statistics NAME(uint thid,
#if BLUE_TO_MOVE
                BoardSetRed& boards_from,
                BoardSetBlue& boards_to,
#else // BLUE_TO_MOVE
                BoardSetBlue& boards_from,
                BoardSetRed& boards_to,
#endif // BLUE_TO_MOVE
                ArmySet const& moving_armies,
                ArmySet const& opponent_armies,
                ArmySet& moved_armies,
#if BACKTRACK && !BLUE_TO_MOVE
                BoardTable<uint8_t> const& backtrack,
                BoardTable<uint8_t> const& backtrack_symmetric,
                int solution_moves,
#endif // BACKTRACK && !BLUE_TO_MOVE
                int available_moves) HOT;
Statistics NAME(uint thid,
#if BLUE_TO_MOVE
                BoardSetRed& boards_from,
                BoardSetBlue& boards_to,
#else // BLUE_TO_MOVE
                BoardSetBlue& boards_from,
                BoardSetRed& boards_to,
#endif // BLUE_TO_MOVE
                ArmySet const& moving_armies,
                ArmySet const& opponent_armies,
                ArmySet& moved_armies,
#if BACKTRACK && !BLUE_TO_MOVE
                BoardTable<uint8_t> const& backtrack,
                BoardTable<uint8_t> const& backtrack_symmetric,
                int solution_moves,
#endif // BACKTRACK && !BLUE_TO_MOVE
                int available_moves) {
    tid = thid;
    ThreadData thread_data;
    // logger << "Started (Set " << available_moves << ")\n" << flush;
#if !BLUE_TO_MOVE
    BalanceMask balance_mask;
    if (balance >= 0) {
        int balance_moves = max(available_moves/2 + balance_delay - static_cast<int>(ARMY), 0);
        balance_mask = make_balance_mask(balance_min-balance_moves, balance_max+balance_moves);
        balance_mask = ~balance_mask;
    } else
        balance_mask = 0;
    ParityCount balance_count_from, balance_count;

    // For the blue army and for its mirror image
    JumpeeTest jumpee_test, jumpee_test_symmetric;
    // The moves of one red soldier, only used if blue_look_ahead
    array<NextEntry::Moved, MAX_TARGETS> red_moved;
#endif

#if BACKTRACK
    SumHash    const& sum_hash = useful_armies.sum_hash();
    ArmyFilter const& filter   = useful_armies.filter(available_moves-1);
    ArmyFilter const& filter_opponent = useful_armies.filter(available_moves);
#endif // BACKTRACK

    Statistics stats;
    Image image_normal, image_symmetric;
#if BLUE_TO_MOVE
    BoardSetBlueBuilder builder{boards_to};
#else  // BLUE_TO_MOVE
    BoardSubsetRedBuilder& subset_to = boards_to.builder();
#endif // BLUE_TO_MOVE
    while (true) {
#if BLUE_TO_MOVE
        BoardSubsetRedRef subset_from{boards_from};
#else // BLUE_TO_MOVE
        BoardSubsetBlueRef subset_from{boards_from};
#endif // BLUE_TO_MOVE

        ArmyId const blue_id = subset_from.id();
        if (blue_id == 0) break;
        if (VERBOSE) logger << "Processing blue " << blue_id << "\n" << flush;

        if (thread_data.signalled()) {
            if (tid == 0) {
                logger << time_string() << ": Processing blue " << setw(8) << blue_id << " (" << get_memory() / 1000000 << " MB)\n" << setw(13) << boards_from.size() + subset_from.armies().size() << " boards ->  " << setw(13) << boards_to.size() << " boards, " << setw(12) << moved_armies.size() << " armies\n";
                if (MEMORY_REPORT) {
                    if (STATISTICS && !BLUE_TO_MOVE)
                        logger << "Largest subset: " << stats.largest_subset() << "\n";
                    memory_report(logger,
                                  moving_armies, opponent_armies, moved_armies,
                                  boards_from, boards_to);
                }
                logger.flush();
            }
            if (thread_data.is_terminated()) {
                logger << "Forced exit" << endl;
                break;
            }
        }

        Army const bZ{BLUE_TO_MOVE ?
                moving_armies.cat(blue_id) :
                opponent_armies.cat(blue_id)};
        if (CHECK) bZ.check(__FILE__, __LINE__);
        Army const bZ_symmetric{bZ, SYMMETRIC};
        if (CHECK) bZ_symmetric.check(__FILE__, __LINE__);
#if BLUE_TO_MOVE
        ArmyMapperPair const b_mapper{bZ, bZ_symmetric};
#else  // BLUE_TO_MOVE
        // Will be 0 for symmetric or 1 for asymmetric
        int b_symmetry = !SYMMETRY ? 0 :
            bZ == bZ_symmetric ? 0 : 1;
#endif  // BLUE_TO_MOVE
        image_normal.set(bZ, BLUE);
        START_GUARD(image_normal.set(bZ, EMPTY));
        image_symmetric.set(bZ_symmetric, BLUE);
        START_GUARD(image_symmetric.set(bZ_symmetric, EMPTY));

        Nbits Ndistance_red = tables.Ninfinity();
        int off_base_from = ARMY;
        int edge_count_from = 0;
        EdgeSlides edge_slides_from = 0;
        ParityCount parity_blue = tables.parity_count();
        for (auto const b: bZ) {
            --parity_blue[b.parity()];
            off_base_from -= b.base_red();
            edge_count_from += b.edge_red();
            edge_slides_from += b.edge_slides();
            // No need to check for !b.base_red() since Ndistance_base_red()
            // has ignoring soldiers on the red base builtin
            Ndistance_red |= b.Ndistance_base_red();
        }
        int const distance_red = __builtin_clz(Ndistance_red);
#if BLUE_TO_MOVE
        ParityCount const parity_blue_symmetric = {{
            parity_blue[0],
            parity_blue[2],
            parity_blue[1],
            parity_blue[3],
        }};
        EdgeSlides const edge_slides_from_symmetric = edge_slides_symmetric(edge_slides_from);
#endif // BLUE_TO_MOVE
        int const slides = min_slides(parity_blue);
        // Not influenced by symmetry
        int const extra_moves_from = min_extra_moves(parity_blue, edge_slides_from, edge_count_from);
        // All blue moves must now be from off base to on_base:
        bool const blue_base_only = available_moves <= off_base_from*2;
#if !BLUE_TO_MOVE
        // Whether to look a few moves ahead after each red move. This is done if at
        // most one blue move does not have to be from off base to on_base. The
        // backtrack only does it if there is no such blue move, since otherwise the
        // look-ahead would take more time than it saves there
        bool const blue_look_ahead = available_moves <= off_base_from*2 + (BACKTRACK ? 0 : 2);
#endif // !BLUE_TO_MOVE
        // All blue moves must now be jumps from off base to on_base:
        // (without a parity deficit slides are still possible if their parity
        //  changes cancel out)
        bool const blue_jump_only = blue_base_only && !slides && !tables.slides_can_cancel();

#if BLUE_TO_MOVE
        // Results of min_slides and min_extra_moves after a blue soldier moved
        // to a position that is not on the red edge. They only depend on which
        // soldier moves and on the parity of the position it moves to
        struct AfterMove {
            int slides;
            int extra_moves;
        };
        using AfterMoves = array<array<AfterMove, 4>, MAX_ARMY>;
        auto const after_moves = [](Army const& army, ParityCount const& parity_count, EdgeSlides edge_slides, int edge_count) {
            AfterMoves result;
            for (uint a=0; a<ARMY; ++a) {
                Coord const soldier = army[a];
                for (Parity parity=0; parity<4; ++parity) {
                    ParityCount parity_c = parity_count;
                    ++parity_c[soldier.parity()];
                    --parity_c[parity];
                    result[a][parity].slides = min_slides(parity_c);
                    result[a][parity].extra_moves =
                        min_extra_moves(parity_c, edge_slides - soldier.edge_slides(), edge_count - soldier.edge_red());
                }
            }
            return result;
        };
        AfterMoves const after_moves_normal =
            after_moves(bZ, parity_blue, edge_slides_from, edge_count_from);
        AfterMoves const after_moves_symmetric =
            after_moves(bZ_symmetric, parity_blue_symmetric, edge_slides_from_symmetric, edge_count_from);

        array<ParityCount, 3> non_blue_count;
        uint32_t red_filled_from = 0;
        if (available_moves <= off_base_from*2+3) {
            non_blue_count[0].fill(0);
            non_blue_count[1].fill(0);
            int i = tables.nr_deep_red();
            while(--i >= 0) {
                Coord const pos = tables.deep_red_base(i);
                non_blue_count[0][pos.parity()] += image_normal.get(pos) != BLUE;
            }
            for (uint i=tables.medium_red(); i<ARMY; ++i) {
                Coord const pos = tables.deep_red_base(i);
                non_blue_count[1][pos.parity()] += image_normal.get(pos) != BLUE;
            }
            for (uint i=0; i<ARMY; ++i) {
                Coord const pos = tables.deep_red_base(i);
                if (image_normal.get(pos) == BLUE)
                    red_filled_from |= tables.red_bit(pos);
            }
        }
#else // BLUE_TO_MOVE
        // Number of deep red positions that do not contain a blue soldier
        // If this is 0 no red soldier is stuck deep inside the red base
        uint non_blue = tables.nr_deep_red();
        if (blue_base_only) {
            int i = non_blue;
            while (--i >= 0) {
                Coord const pos = tables.deep_red_base(i);
                non_blue -= image_normal.get(pos) == BLUE;
            }
        }
        if (blue_base_only) {
            jumpee_test.start(bZ);
            jumpee_test_symmetric.start(bZ_symmetric);
        }
        subset_from.compress();
#endif // BLUE_TO_MOVE
        auto const& red_armies = subset_from.armies();
        for (auto const red_value: red_armies) {
#if !BLUE_TO_MOVE
            stats.boardset_unique();
#endif // !BLUE_TO_MOVE
            ArmyId red_id;
            auto const symmetry = BoardSubsetBlue::split(red_value, red_id);
            if (VERBOSE) logger << " Sub Processing red " << red_id << "," << symmetry << "\n" << flush;
            Army const& blue = symmetry ? bZ_symmetric : bZ;
#if BLUE_TO_MOVE
            ParityCount const& parity_count_from =
                symmetry ? parity_blue_symmetric : parity_blue;
            EdgeSlides const edge_slides_army =
                symmetry ? edge_slides_from_symmetric : edge_slides_from;
            AfterMoves const& after_moves_army =
                symmetry ? after_moves_symmetric : after_moves_normal;
            ArmyMapper const& mapper =
                symmetry ? b_mapper.symmetric() : b_mapper.normal();
#else  // BLUE_TO_MOVE
            int  blue_symmetry =
                symmetry ? -b_symmetry : b_symmetry;
#endif // BLUE_TO_MOVE

            Army const red{BLUE_TO_MOVE ?
                    opponent_armies.cat(red_id) :
                    moving_armies.cat(red_id)};
            if (CHECK) red.check(__FILE__, __LINE__);

            auto& image = symmetry ? image_symmetric : image_normal;
            image.set(red, RED);
            START_GUARD(image.set(red, EMPTY))
            if (VERBOSE)
                logger << "  From: [" << blue_id << ", " << red_id << ", " << symmetry << "] " << available_moves << " moves\n" << image << flush;

            // The distance between the armies can only lower the number of moves
            // that follows from the distance to the red base (see pre_moves).
            // So Ndistance_army is not needed, and stays infinite, if even the
            // distance to the red base is no reason to prune
            Nbits Ndistance_army = tables.Ninfinity();
            bool has_distance_army = false;
            auto const calculate_distance_army = [&]() {
                if (has_distance_army) return;
                has_distance_army = true;
                // Include the blue soldiers on the red base. By jumping over them
                // red can get more than 1 closer to the other blue soldiers in one
                // move
                for (auto const b: blue)
                    for (auto const r: red)
                        Ndistance_army |= tables.Ndistance(b, r);
            };
            if (2*(distance_red + off_base_from) - BLUE_TO_MOVE > available_moves)
                calculate_distance_army();
            int const distance_army = __builtin_clz(Ndistance_army);

            if (VERBOSE) {
                logger << "  Slides >= " << slides << ", red edge count " << edge_count_from << "\n";
                logger << "  Distance army=" << distance_army << "\n";
                logger << "  Distance red =" << distance_red  << "\n";
                logger << "  Off base=" << off_base_from << "\n" << flush;
            }
            int pre_moves = min((distance_army + BLUE_TO_MOVE) / 2, distance_red);
            int blue_moves = max(pre_moves, extra_moves_from) + off_base_from;
            int needed_moves = 2*blue_moves - BLUE_TO_MOVE;
            if (VERBOSE)
                logger << "  Needed moves=" << static_cast<int>(needed_moves) << "\n" << flush;
            if (needed_moves > available_moves) {
                if (VERBOSE)
                    logger << "  Late prune " << needed_moves << " > " << available_moves << "\n" << flush;
                stats.late_prune();
                continue;
            }

#if BLUE_TO_MOVE
            int const red_symmetry = red.symmetry();
            Army const& army           = blue;
            Army const& army_symmetric = symmetry ? bZ : bZ_symmetric;

            array<Coord, MAX_TARGETS> reachable;
            bool const spare_look_ahead = !BACKTRACK && available_moves <= off_base_from*2+5;
            PosSet blue_set, red_set;
            if (spare_look_ahead) {
                blue_set = PosSet{blue};
                red_set  = PosSet{red};
            }
            uint red_empty = 0;
            if (available_moves <= off_base_from*2+3) {
                for (uint i=tables.nr_deep_red(); i<ARMY; ++i) {
                    Coord const pos = tables.deep_red_base(i);
                    red_empty += image.is_EMPTY(pos);
                }
            }
#else  // BLUE_TO_MOVE
            Army const& army           = red;
            Army const  army_symmetric{red, SYMMETRIC};
            if (CHECK) army_symmetric.check(__FILE__, __LINE__);
            ArmyMapper const mapper{army_symmetric};

#if BACKTRACK
            int backtrack_count_from = 2*ARMY;
            int backtrack_count_symmetric_from = 2*ARMY;
            for (auto const pos: red) {
                backtrack_count_from -= backtrack[pos];
                backtrack_count_symmetric_from -= backtrack_symmetric[pos];
            }
#endif // BACKTRACK

            if (BALANCE && balance_mask) {
                std::memset(&balance_count_from[0], 0, sizeof(balance_count_from));
                for (auto const pos: red)
                    ++balance_count_from[pos.parity()];
            }

            // The targets of a red soldier are stored from the start of the array.
            // The positions from which blue can jump to the shallow red base are
            // stored from the end. These can be anywhere on the board
            array<Coord, MAX_TARGETS+MAX_POSITIONS> reachable;
            uint red_top_from = 0;
            LineSum red_lines;
            uint deep_red_empty = 2;
            if (blue_base_only) {
                for (auto const pos: red) red_lines.add(pos.lines());
                // Find EMPTY in the shallow red base
                red_top_from = reachable.size()-1;
                // Walk shallow red positions
                for (uint i = tables.nr_deep_red(); i < ARMY; ++i) {
                    Coord const r = tables.deep_red_base(i);
                    reachable[red_top_from] = r;
                    red_top_from -= image.is_EMPTY(r);
                }
                if (non_blue) {
                    deep_red_empty = 0;
                    int i = tables.nr_deep_red();
                    while (--i >= 0) {
                        Coord const r = tables.deep_red_base(i);
                        deep_red_empty += image.is_EMPTY(r);
                    }
                }
            }
#endif // BLUE_TO_MOVE

#if BACKTRACK
            // The filters use the orientation of the final position. Here that can
            // be the orientation of the board or of its mirror image
            Army const& opponent = BLUE_TO_MOVE ? red : blue;
            bool const useful          = filter_opponent.find(sum_hash(opponent.begin()));
            bool const useful_mirrored = filter_opponent.find(sum_hash.mirrored(opponent.begin()));
            if (!useful && !useful_mirrored) {
                if (VERBOSE) logger << "  Prune army of the opponent cannot become its final army\n" << flush;
                continue;
            }
            uint64_t const hash_army          = sum_hash(army.begin());
            uint64_t const hash_army_mirrored = sum_hash.mirrored(army.begin());
#endif // BACKTRACK

#if !BLUE_TO_MOVE
            // Only used if blue_look_ahead: The positions red may move to
            PosSet red_targets;
            NextEntry::Source source;
            if (blue_look_ahead) {
                source = NextEntry::Source{blue, red, !blue_base_only};
                red_targets = next_entry.red_targets(source);
                if (red_targets.empty()) {
                    if (VERBOSE) logger << "  Prune no blue soldier can enter in time\n" << flush;
                    continue;
                }
            }
#endif // !BLUE_TO_MOVE

            // Finally, finally we are going to do the actual moves
            ArmyPos armyE, armyESymmetric;
            for (uint a=0; a<ARMY; ++a) {
                armyE.copy(army, a);
                if (CHECK) armyE.check(__FILE__, __LINE__);
                // The piece that is going to move
                auto const soldier = army[a];
                armyESymmetric.copy(army_symmetric, mapper.map(soldier));
                if (CHECK) armyESymmetric.check(__FILE__, __LINE__);
#if BLUE_TO_MOVE
                auto off_base = off_base_from;
                off_base += soldier.base_red();
                ParityCount parity_count = parity_count_from;
                ++parity_count[soldier.parity()];
                auto edge_count = edge_count_from;
                edge_count -= soldier.edge_red();
                EdgeSlides const edge_slides_rest = edge_slides_army - soldier.edge_slides();
#else
                uint red_top = 0;
                if (blue_base_only) {
                    reachable[red_top_from] = soldier;
                    red_top = red_top_from - soldier.shallow_red();
                }

# if BACKTRACK
                int backtrack_count = backtrack_count_from + backtrack[soldier];
                int backtrack_count_symmetric = backtrack_count_symmetric_from + backtrack_symmetric[soldier];
# endif // BACKTRACK

                if (BALANCE && balance_mask) {
                    balance_count = balance_count_from;
                    --balance_count[soldier.parity()];
                }
#endif // BLUE_TO_MOVE

#if BACKTRACK
                uint64_t const hash_rest          = hash_army - sum_hash(soldier);
                uint64_t const hash_rest_mirrored = hash_army_mirrored - sum_hash(soldier.symmetric());
#endif // BACKTRACK

#if BLUE_TO_MOVE
                // Lines with a jumpee, not counting the soldier that moves
                Lines lines_rest = 0;
                if (available_moves <= off_base_from*2+3) {
                    for (auto const pos: red)
                        lines_rest |= pos.lines();
                    for (uint i=0; i<ARMY; ++i)
                        if (i != a) lines_rest |= army[i].lines();
                }
#else  // BLUE_TO_MOVE
                // Lines with a red soldier, not counting the soldier that moves
                Lines const lines_rest = red_lines.without(soldier.lines());
#endif // BLUE_TO_MOVE

                // Jumps
                int nr_reachable = 1;
                if (BLUE_TO_MOVE && blue_jump_only && soldier.base_red()) {
                    if (VERBOSE) {
                        logger << "   Prune all blue jumps by " << soldier << " (jump but already on red base)\n";
                        if (a==0 && pass) logger << "   Prune pass\n";
                        logger.flush();
                    }
                } else {
                    reachable[0] = soldier;
                    image.set(soldier, closed_loop ? EMPTY : COLORS);
                    for (int i=0; i < nr_reachable; ++i) {
                        auto jumpees      = reachable[i].jumpees();
                        auto jump_targets = reachable[i].jump_targets();
                        for (uint r = 0; r < RULES; ++r, jumpees.next(), jump_targets.next()) {
                            auto const jumpee = jumpees.current();
                            auto const target = jump_targets.current();
                            if (!image.jumpable(jumpee, target)) continue;
                            image.set(target, COLORS);
                            reachable[nr_reachable++] = target;
                        }
                    }
                    for (int i=1; i < nr_reachable; ++i)
                        image.set(reachable[i], EMPTY);
                    image.set(soldier, BLUE_TO_MOVE ? BLUE : RED);

                    // Only allow jumps off base...
                    if ((BLUE_TO_MOVE && blue_jump_only) ||
                        (BLUE_TO_MOVE && prune_jump && !soldier.base_blue())) {
                        // ... or jump onto target
                        int i = 1;
                        while (i < nr_reachable) {
                            auto const val = reachable[i];
                            // Maybe allow jumping to the red edge too ?
                            // A chain of jumps back to its start leaves the
                            // board unchanged. Only pass and closed_loop
                            // decide whether that is allowed
                            if (val.base_red() ||
                                (val == soldier && !(BLUE_TO_MOVE && blue_jump_only))) ++i;
                            else {
                                reachable[i] = reachable[--nr_reachable];
                                if (VERBOSE) {
                                    logger << "   Move " << soldier << " to " << val << "\n";
                                    logger << "   Prune blue jump target outside of red base\n";
                                    logger.flush();
                                }
                            }
                        }
                    }
                    if (a==0 && pass && !(BLUE_TO_MOVE && blue_jump_only))
                        reachable[nr_reachable++] = soldier;
                }

                // Slides
                if (BLUE_TO_MOVE && blue_jump_only) {
                    if (VERBOSE)
                        logger << "   Prune all blue slides by" << soldier << " (jump_only)\n" << flush;
                } else if (BLUE_TO_MOVE && prune_slide) {
                    if (slides) {
                        // Either slide off base...
                        if (soldier.base_blue()) goto NORMAL_SLIDES;
                        // ... or slide onto target
                        auto slide_targets = soldier.slide_targets();
                        for (uint r = 0; r < RULES; ++r, slide_targets.next()) {
                            auto const target = slide_targets.current();
                            if (!target.base_red()) {
                                if (VERBOSE) {
                                    logger << "   Move " << soldier << " to " << target << "\n";
                                    logger << "   Prune blue slide target outside of red base\n" << flush;
                                }
                                continue;
                            }
                            reachable[nr_reachable] = target;
                            nr_reachable += image.is_EMPTY(target);
                        }
                    } else if (VERBOSE) {
                        logger << "   Prune all blue sides (target parity reached)\n" << flush;
                    }
                } else {
                  NORMAL_SLIDES:
                    auto slide_targets = soldier.slide_targets();
                    for (uint r = 0; r < RULES; ++r, slide_targets.next()) {
                        auto const target = slide_targets.current();
                        reachable[nr_reachable] = target;
                        nr_reachable += image.is_EMPTY(target);
                    }
                }

#if !BLUE_TO_MOVE
                // Drop the moves that these cheap tests reject and prepare the others
                int nr_useful = 1;
                for (int i=1; i < nr_reachable; ++i) {
                    auto const val = reachable[i];
                    // Red can move freely inside the blue base (progress0 is 0 there).
                    // Only pass and closed_loop decide whether a turn may leave the
                    // board unchanged
                    if (unidirectional_red && val.progress() >= soldier.progress() &&
                        val.progress0() != 0 && val != soldier) {
                        if (VERBOSE) {
                            logger << "   Move " << soldier << " to " << val << "\n";
                            logger << "   Prune RED makes no progress\n";
                            logger.flush();
                        }
                        continue;
                    }
                    if (california_red && soldier.base_blue() > val.base_blue()) {
                        if (VERBOSE) {
                            logger << "   Move " << soldier << " to " << val << "\n";
                            logger << "   Prune RED cannot leave BLUE base\n";
                            logger.flush();
                        }
                        continue;
                    }
                    if (blue_look_ahead && !red_targets.get(val)) {
                        if (VERBOSE) {
                            logger << "   Move " << soldier << " to " << val << "\n";
                            logger << "   Prune red move does not help blue in time\n";
                            logger.flush();
                        }
                        continue;
                    }
                    reachable[nr_useful] = val;
                    if (blue_look_ahead)
                        red_moved[nr_useful] = next_entry.prepare(source, soldier, val);
                    ++nr_useful;
                }
                nr_reachable = nr_useful;
#endif // !BLUE_TO_MOVE

                for (int i=1; i < nr_reachable; ++i) {
                    // army[a] = Coord{reachable[i]};
                    auto const val = reachable[i];
                    if (false)
                        logger << image.str(soldier, val, BLUE_TO_MOVE ? BLUE : RED) << flush;
#if BLUE_TO_MOVE
                    int edge_c;
#endif // BLUE_TO_MOVE

                    {
#if BLUE_TO_MOVE
                        Nbits Ndistance_r = Ndistance_red;
                        auto off      = off_base;
                        edge_c        = edge_count;

                        if (val.base_red()) {
                            --off;
                            if (off == 0) {
                                if (!BACKTRACK &&
                                    boards_to.solve(red_id, Move{soldier, val}, red)) {
                                    logger << "==================================\n";
                                    logger << image.str(soldier, val, BLUE_TO_MOVE ? BLUE : RED) << "Solution!" << endl;
                                }
                                goto SOLUTION;
                            }
                        } else {
                            if (california_blue && soldier.base_red()) {
                                if (VERBOSE) {
                                    logger << "   Move " << soldier << " to " << val << "\n";
                                    logger << "   Prune BLUE cannot leave RED base\n";
                                    logger.flush();
                                }
                                continue;
                            }
                            edge_c += val.edge_red();
                            Ndistance_r |=  val.Ndistance_base_red();
                        }
                        int const distance_red  = __builtin_clz(Ndistance_r);
                        auto const& after_move = after_moves_army[a][val.parity()];
                        int const slides = after_move.slides;
                        int extra_moves  = after_move.extra_moves;
                        if (val.edge_red()) {
                            auto parity_c = parity_count;
                            --parity_c[val.parity()];
                            extra_moves = min_extra_moves(parity_c, edge_slides_rest + val.edge_slides(), edge_c);
                        }
                        // The distance between the armies is only needed if it
                        // decides if this move is pruned
                        Nbits Ndistance_a = tables.Ninfinity();
                        if (2*(max(extra_moves, 0) + off) <  available_moves &&
                            2*(distance_red        + off) >= available_moves) {
                            calculate_distance_army();
                            Ndistance_a = Ndistance_army;
                            for (auto const r: red)
                                Ndistance_a |= tables.Ndistance(val, r);
                        }
                        int const distance_army = __builtin_clz(Ndistance_a);
                        int const pre_moves = min(distance_army / 2, distance_red);
                        int blue_moves = max(pre_moves, extra_moves) + off;
                        needed_moves = 2*blue_moves;
#else // BLUE_TO_MOVE
# if BACKTRACK
                        if (backtrack_count           - backtrack[val]           >= solution_moves &&
                            backtrack_count_symmetric - backtrack_symmetric[val] >= solution_moves) {
                            if (VERBOSE) {
                                logger << "   Move " << soldier << " to " << val << "\n";
                                logger << "   Prune backtrack: bactrack " << backtrack_count - backtrack[val] << " >= " << solution_moves << " && backtrack_count_symmetric " << backtrack_count_symmetric - backtrack_symmetric[val] << " >= " << solution_moves << "\n";
                                logger.flush();
                            }
                            continue;
                        }
# endif // BACKTRACK

                        if (BALANCE && balance_mask) {
                            auto balance_c = balance_count;
                            ++balance_c[val.parity()];
                            BalanceMask balance_bits = 0;
                            for (auto b: balance_c)
                                balance_bits |= static_cast<BalanceMask>(1) << b;
                            if (balance_bits & balance_mask) {
                                if (VERBOSE) {
                                    logger << "   Move " << soldier << " to " << val << "\n";
                                    logger << "   Prune unbalanced: " << balance_min << " <= " << balance_c << " <= " << balance_max << "\n";
                                    logger.flush();
                                }
                                continue;
                            }
                        }

                        // We won't notice an increase in army distance, but
                        // these are rare and will be discovered in the late
                        // prune
                        Nbits Ndistance_a = Ndistance_army;
                        if (has_distance_army)
                            for (auto const b: blue)
                                Ndistance_a |= tables.Ndistance(val, b);
                        int distance_army = __builtin_clz(Ndistance_a);
                        int pre_moves = min((distance_army + 1) / 2, distance_red);
                        int blue_moves = max(pre_moves, extra_moves_from) + off_base_from;
                        needed_moves = 2*blue_moves - 1;
#endif // BLUE_TO_MOVE
                        if (needed_moves >= available_moves) {
                            if (VERBOSE) {
                                logger << "   Move " << soldier << " to " << val << "\n";
                                logger << "   Prune game length: " << needed_moves << " > " << available_moves-1 << " da=" << distance_army << ", dr=" << distance_red << ", pm=" << pre_moves << ", sl=" << slides << ", bm=" << blue_moves << "\n";
                                logger.flush();
                            }
                            continue;
                        }
#if BACKTRACK
                        if (!(useful          && filter.find(hash_rest          + sum_hash(val))) &&
                            !(useful_mirrored && filter.find(hash_rest_mirrored + sum_hash(val.symmetric())))) {
                            if (VERBOSE) {
                                logger << "   Move " << soldier << " to " << val << "\n";
                                logger << "   Prune army cannot become the final army\n";
                                logger.flush();
                            }
                            continue;
                        }
#endif // BACKTRACK
#if BLUE_TO_MOVE
                        // After this move blue has exactly one move that does not
                        // have to enter the red base
                        if (spare_look_ahead && available_moves == off*2+3 &&
                            !next_entry.red_to_move_spare((blue_set - PosSet{soldier}) | PosSet{val}, red_set)) {
                            if (VERBOSE) {
                                logger << "   Move " << soldier << " to " << val << "\n";
                                logger << "   Prune no blue soldier can enter around the spare move\n";
                                logger.flush();
                            }
                            continue;
                        }
                        if (available_moves <= off*2+1) {
                            // From here on every blue move must enter the red base
                            Lines const lines = lines_rest | val.lines();
                            JumpeeCount jumpee_count;
                            for (uint i=0; i<ARMY; ++i)
                                if (i != a && !army[i].base_red())
                                    jumpee_count.add(army[i].lines_needed() & ~lines);
                            if (!val.base_red())
                                jumpee_count.add(val.lines_needed() & ~lines);
                            if (!jumpee_count.possible(off, 1)) {
                                if (VERBOSE) {
                                    logger << "   Move " << soldier << " to " << val << "\n";
                                    logger << "   Prune not enough jumpees\n";
                                    logger.flush();
                                }
                                continue;
                            }
                            if (!next_entry.red_to_move(blue, red, a, val)) {
                                if (VERBOSE) {
                                    logger << "   Move " << soldier << " to " << val << "\n";
                                    logger << "   Prune no blue soldier can enter in time\n";
                                    logger.flush();
                                }
                                continue;
                            }

                            if (red_empty + soldier.shallow_red() - val.shallow_red() == 0) {
                                // The shallow red base is full. Can any red
                                // soldier leave in such a way that blue is able
                                // to fill the hole?
                                // logger << "Full:\n" << image.str(soldier, val, BLUE);
                                // Room for the whole board, since the blue soldiers
                                // together can reach any position
                                array<Coord, MAX_POSITIONS> reachable;
                                uint nr_reachable = 0;
                                for (uint i=0; i<a; ++i) {
                                    // army == blue
                                    auto b = army[i];
                                    reachable[nr_reachable] = b;
                                    nr_reachable += 1-b.base_red();
                                }
                                for (uint i=a+1; i<ARMY; ++i) {
                                    // army == blue
                                    auto b = army[i];
                                    reachable[nr_reachable] = b;
                                    nr_reachable += 1-b.base_red();
                                }
                                reachable[nr_reachable] = val;
                                nr_reachable += 1-val.base_red();
                                uint blues = nr_reachable;

                                if (slides || tables.slides_can_cancel())
                                    // We could preprocess this quite a bit
                                    for (uint i = 0; i < nr_reachable; ++i) {
                                        Coord const pos = reachable[i];
                                        if (!pos.edge_red()) continue;
                                        auto targets = pos.slide_targets();
                                        for (uint r = 0; r < RULES; ++r, targets.next()) {
                                            auto const target = targets.current();
                                            if (!target.shallow_red()) continue;
                                            if (image.get(target) == RED)
                                                goto SLIDABLE;
                                        }
                                    }

                                // BLUE cannot slide onto the base. How about jumps?
                                // Consider all places BLUE can reach by jumping
                                image.set(soldier, EMPTY);
                                image.set(val, BLUE);
                                for (uint i = 0; i < nr_reachable; ++i) {
                                    auto jumpees      = reachable[i].jumpees();
                                    auto jump_targets = reachable[i].jump_targets();
                                    for (uint r = 0; r < RULES; ++r, jumpees.next(), jump_targets.next()) {
                                        auto const jumpee = jumpees.current();
                                        auto const target = jump_targets.current();
                                        if (!image.red_jumpable(jumpee, target))
                                            continue;
                                        Color c = image.get(target);
                                        // If blue can hit RED on base we assume
                                        // that RED soldier is able to leave on
                                        // the next move making room for BLUE
                                        if (c == RED) {
                                            if (target.base_red()) {
                                                // logger << "Reach:\n" << image << flush;
                                                goto ACCEPTABLE;
                                            }
                                            continue;
                                        }
                                        // Getting here means target is EMPTY
                                        image.set(target, COLORS);
                                        reachable[nr_reachable++] = target;
                                    }
                                }
                                // Check if any of the positions reachable for
                                // BLUE can use a RED soldier sliding off base
                                // to jump into the resulting hole
                                for (uint i = 0; i < nr_reachable; ++i) {
                                    auto pos = reachable[i];
                                    uint n = pos.nr_slide_jumps_red();
                                    for (uint j=0; j<n; ++j) {
                                        auto slider = pos.slide_jumps_red()[j];
                                        if (image.get(slider) == RED) {
                                            // logger << "Slide:\n" << image << flush;
                                            goto ACCEPTABLE;
                                        }
                                    }
                                }
                                // logger << "Fail:\n" << image << flush;
                                for (uint i = blues; i < nr_reachable; ++i)
                                    image.set(reachable[i], EMPTY);
                                image.set(val, EMPTY);
                                image.set(soldier, BLUE);
                                if (VERBOSE) {
                                    logger << "   Move " << soldier << " to " << val << "\n";
                                    logger << "   Prune deep red base is full and red cannot move away fast enough\n";
                                    logger.flush();
                                }
                                continue;
                              ACCEPTABLE:
                                for (uint i = blues; i < nr_reachable; ++i)
                                    image.set(reachable[i], EMPTY);
                                image.set(val, EMPTY);
                                image.set(soldier, BLUE);

                              SLIDABLE:;
                            }

                            // In principle slides are still allowed, but all
                            // blue moves must be from off base to on_base so
                            // deep red is only accessable by blue jumps
                            Coord sval     = symmetry ? val.symmetric() : val;
                            Coord ssoldier = symmetry ? soldier.symmetric() : soldier;
                            ++non_blue_count[tables.deepness(ssoldier)][ssoldier.parity()];
                            --non_blue_count[tables.deepness(sval)][sval.parity()];
                            if ((non_blue_count[0][0]&&!non_blue_count[1][0]) ||
                                (non_blue_count[0][1]&&!non_blue_count[1][1]) ||
                                (non_blue_count[0][2]&&!non_blue_count[1][2]) ||
                                (non_blue_count[0][3]&&!non_blue_count[1][3])) {
                                ++non_blue_count[tables.deepness(sval)][sval.parity()];
                                --non_blue_count[tables.deepness(ssoldier)][ssoldier.parity()];
                                if (VERBOSE) {
                                    logger << "   Move " << soldier << " to " << val << "\n";
                                    logger << "   Prune deep red\n";
                                    logger.flush();
                                }
                                continue;
                            }
                            ++non_blue_count[tables.deepness(sval)][sval.parity()];
                            --non_blue_count[tables.deepness(ssoldier)][ssoldier.parity()];

                            // Blue soldiers on the red base will not move
                            // anymore. Make sure they don't cut off a position
                            // that still has to be filled
                            uint32_t const red_filled =
                                (red_filled_from & ~tables.red_bit(ssoldier)) |
                                tables.red_bit(sval);
                            if (tables.red_base_blocked(red_filled)) {
                                if (VERBOSE) {
                                    logger << "   Move " << soldier << " to " << val << "\n";
                                    logger << "   Prune red base position is cut off\n";
                                    logger.flush();
                                }
                                continue;
                            }
                        }
#else  // BLUE_TO_MOVE
                        if (blue_base_only) {
                            // From here on every blue move must enter the red base
                            JumpeeTest& test = symmetry ? jumpee_test_symmetric : jumpee_test;
                            if (!test.possible(lines_rest | val.lines())) {
                                if (VERBOSE) {
                                    logger << "   Move " << soldier << " to " << val << "\n";
                                    logger << "   Prune not enough jumpees\n";
                                    logger.flush();
                                }
                                continue;
                            }
                        }
                        if (blue_look_ahead &&
                            !next_entry.blue_to_move(source, red_moved[i])) {
                            if (VERBOSE) {
                                logger << "   Move " << soldier << " to " << val << "\n";
                                logger << "   Prune no blue soldier can enter in time\n";
                                logger.flush();
                            }
                            continue;
                        }
                        if (blue_base_only) {
                            uint r_top = red_top;

                            if (slides || tables.slides_can_cancel()) {
                                for (uint i = r_top+1; i < reachable.size(); ++i) {
                                    auto targets = reachable[i].slide_targets();
                                    for (uint r = 0; r < RULES; ++r, targets.next()) {
                                        auto const target = targets.current();
                                        if (target.base_red()) continue;
                                        if (image.get(target) == BLUE)
                                            goto SLIDABLE;
                                    }
                                }
                            }

                            image.set(soldier, EMPTY);
                            for (uint i = r_top+1; i < reachable.size(); ++i)
                                image.set(reachable[i], COLORS);
                            // Setting pos val must be able to override COLORS
                            // since val can be shallow red leading to a false
                            // EMPTY
                            image.set(val, RED);

                            // logger << "Start mass backtrack:\n" << image;
                            for (uint i = reachable.size()-1; i > r_top; --i) {
                                auto jumpees      = reachable[i].jumpees();
                                auto jump_targets = reachable[i].jump_targets();
                                for (uint r = 0; r < RULES; ++r, jumpees.next(), jump_targets.next()) {
                                    auto const jumpee = jumpees.current();
                                    auto const target = jump_targets.current();
                                    if (!image.blue_jumpable(jumpee, target))
                                        continue;
                                    Color c = image.get(target);
                                    if (c == BLUE) {
                                        if (!target.base_red()) goto ACCEPTABLE;
                                        continue;
                                    }
                                    image.set(target, COLORS);
                                    reachable[r_top--] = target;
                                }
                            }
                            // logger << "Failed mass backtrack:\n" << image;
                            for (uint i = reachable.size()-1; i > r_top; --i)
                                image.set(reachable[i], EMPTY);
                            image.set(val, EMPTY);
                            image.set(soldier, RED);
                            if (VERBOSE) {
                                logger << "   Move " << soldier << " to " << val << "\n";
                                logger << "   Prune blue cannot jump to target\n";
                                logger.flush();
                            }
                            continue;
                          ACCEPTABLE:
                            // logger << "Succeeded mass backtrack:\n" << image;
                            for (uint i = reachable.size()-1; i > r_top; --i)
                                image.set(reachable[i], EMPTY);
                            image.set(val, EMPTY);
                            image.set(soldier, RED);

                          SLIDABLE:
                            r_top = red_top + val.shallow_red();
                            uint r_empty = reachable.size()-1 - r_top;
                            if (r_empty <= 1) {
                                if (r_empty < 1) {
                                    // Shallow full. Red moved into base
                                    // (Since there was an EMPTY that got
                                    //  succesfully backtracked)
                                    if (VERBOSE) {
                                        logger << "   Move " << soldier << " to " << val << "\n";
                                        logger << "   Prune red base blocked\n";
                                        logger.flush();
                                    }
                                    continue;
                                }
                                if (deep_red_empty + soldier.deep_red() - val.deep_red() == 0) {
                                    if (VERBOSE) {
                                        logger << "   Move " << soldier << " to " << val << "\n";
                                        logger << "   Prune deep out of time\n";
                                        logger.flush();
                                    }
                                    continue;
                                }
                            }
                        }
#endif // BLUE_TO_MOVE
                    }
#if BLUE_TO_MOVE
                  SOLUTION:
                    // If blue is the mirror image of bZ, the mirrored move by bZ leads
                    // to the same army
                    auto& list = builder.list(symmetry ? mapper.map(soldier) : a,
                                              symmetry ? val.symmetric() : val);
                    if (list.blue_id == 0) {
                        armyE.store(val);
                        if (CHECK) armyE.check(__FILE__, __LINE__);
                        armyESymmetric.store(val.symmetric());
                        if (CHECK) armyESymmetric.check(__FILE__, __LINE__);
                        int const army_symmetry = cmp(armyE, armyESymmetric);
                        ArmyId const moved_id = moved_armies.insert(army_symmetry >= 0 ? armyE : armyESymmetric, stats);
                        if (CHECK && UNLIKELY(moved_id == 0))
                            throw_logic("Army Insert returns 0", __FILE__, __LINE__);
                        builder.start(list, moved_id, symmetry ? -army_symmetry : army_symmetry);
                    }
                    // The opponent is red and after this it is red's move
                    builder.insert(list, red_id, (symmetry ? -list.symmetry : list.symmetry) * red_symmetry);
                    if (edge_c) stats.edge();
                    if (VERBOSE)
                        logger << "   Inserted Blue id " << list.blue_id << "\n" << image.str(soldier, val, BLUE) << flush;
#else  // BLUE_TO_MOVE
                    armyE.store(val);
                    // logger << "   Final Set pos " << pos << armyE[pos] << "\n";
                    // logger << armyE << "----------------\n";
                    // logger.flush();
                    if (CHECK) armyE.check(__FILE__, __LINE__);
                    armyESymmetric.store(val.symmetric());
                    if (CHECK) armyESymmetric.check(__FILE__, __LINE__);
                    int result_symmetry = cmp(armyE, armyESymmetric);
                    ArmyPos const& armyE1 = result_symmetry >= 0 ? armyE : armyESymmetric;
                    auto hash = armyE1.hash();
                    if (hash < use_cut) {
                        if (VERBOSE) {
                            logger << "   Move " << soldier << " to " << val << "\n";
                            logger << "   Cut " << hex << hash << dec << "\n";
                            logger.flush();
                        }
                        continue;
                    }
                    auto moved_id = moved_armies.insert(armyE1, hash, stats);
                    if (CHECK && UNLIKELY(moved_id == 0))
                        throw_logic("Army Insert returns 0", __FILE__, __LINE__);
                    // The opponent is blue and after this it is blue's move
                    result_symmetry *= blue_symmetry;
                    subset_to.insert(moved_id, result_symmetry);
                    if (VERBOSE) {
                        // logger << "   symmetry=" << result_symmetry << "\n   armyE:\n" << armyE << "   armyESymmetric:\n" << armyESymmetric;
                        logger << "   Inserted Red id " << moved_id << "\n" << image.str(soldier, val, RED) << flush;
                    }
#endif // BLUE_TO_MOVE
                }
            }
            if (CHECK) image.check(__FILE__, __LINE__);
            END_GUARD;
        }
#if BLUE_TO_MOVE
        builder.flush();
#else  // BLUE_TO_MOVE
        if (edge_count_from) stats.edge(subset_to.size());
        stats.subset_size(subset_to.size());
        boards_to.insert(blue_id, subset_to, stats);
#endif // BLUE_TO_MOVE
        END_GUARD;
        END_GUARD;
    }

    // logger << "Stopped (Set " << available_moves << ")\n" << flush;
    return stats;
}

# define ALL_NAME CAT(make_all_,CAT(COLOR_TO_MOVE,CAT(_moves,CAT(_BACKTRACK,_SLOW))))

StatisticsE ALL_NAME(
#if BLUE_TO_MOVE
                     BoardSetRed & boards_from,
                     BoardSetBlue& boards_to,
#else // BLUE_TO_MOVE
                     BoardSetBlue& boards_from,
                     BoardSetRed & boards_to,
#endif // BLUE_TO_MOVE
                     ArmySet const& moving_armies,
                     ArmySet const& opponent_armies,
                     ArmySet& moved_armies,
#if BACKTRACK && !BLUE_TO_MOVE
                     int solution_moves,
                     BoardTable<uint8_t> const& red_backtrack,
                     BoardTable<uint8_t> const& red_backtrack_symmetric,
#endif // BACKTRACK
                     int nr_moves) {
    StatisticsE stats{nr_moves, opponent_armies.size()};
    stats.start();
    stats.armyset_untry(moved_armies.size());
    stats.boardset_untry(boards_to.size());

    boards_from.pre_read();
    boards_to.pre_write(stats.nr_threads());
    vector<future<Statistics>> results;

    for (uint i=1; i < stats.nr_threads(); ++i)
        results.emplace_back
            (async
             (launch::async, NAME,
              i, ref(boards_from), ref(boards_to),
              ref(moving_armies), ref(opponent_armies), ref(moved_armies),
#if BACKTRACK && !BLUE_TO_MOVE
              ref(red_backtrack), ref(red_backtrack_symmetric), solution_moves,
#endif // BACKTRACK && !BLUE_TO_MOVE
              nr_moves));
    static_cast<Statistics&>(stats) = NAME
    (0, boards_from, boards_to,
     moving_armies, opponent_armies, moved_armies,
#if BACKTRACK && !BLUE_TO_MOVE
     red_backtrack, red_backtrack_symmetric, solution_moves,
#endif // BACKTRACK && !BLUE_TO_MOVE
     nr_moves);

    for (auto& result: results) stats += result.get();

    if (MEMORY_REPORT)
        memory_report(cout,
                      moving_armies, opponent_armies, moved_armies,
                      boards_from, boards_to);

    boards_to.post_write();
    boards_from.post_read();

    stats.overflow(moved_armies.overflow_max());
    stats.armyset_size(moved_armies.size());
    stats.boardset_size(boards_to.size());
#if BLUE_TO_MOVE
    stats.boardset_try(boards_to.size());
    stats.largest_subset_size(boards_to);
#endif // BLUE_TO_MOVE
    stats.stop();

    return stats;
}

# undef ALL_NAME

#undef COLOR_TO_MOVE
#undef NAME
#undef _BACKTRACK
#undef _SLOW
#undef VERBOSE
