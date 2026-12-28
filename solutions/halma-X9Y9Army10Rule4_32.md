# Size 9x9, Army 10, Ruleset 4: Solved in 32 moves

[HTML version](html/halma-X9Y9Army10Rule4_32.html)

## 32 / 32 moves

<table>
<tr><th style='text-align:left'>X</th><td>9</td></tr>
<tr><th style='text-align:left'>Y</th><td>9</td></tr>
<tr><th style='text-align:left'>Army</th><td>10</td></tr>
<tr><th style='text-align:left'>Rule</th><td>4-move</td></tr>
<tr><th style='text-align:left'>Bound</th><td> &ge; 27 moves</td></tr>
<tr><th style='text-align:left'>Heuristics</th><td>balance=1, delay=-6<br />prune jumps<br />red can only go forward<br />blue cannot leave red base<br />red cannot leave blue base<br />disallow pass<br />disallow closed loops</td></tr>
<tr><th style='text-align:left'>Host</th><td>iffyiron</td></tr>
<tr><th style='text-align:left'>Main memory</th><td>16.802 GB (15.648 GiB)</td></tr>
<tr><th style='text-align:left'>Swap space</th><td>250.058 GB (232.885 GiB)</td></tr>
<tr><th style='text-align:left'>Logical CPUs</th><td>8 x Intel(R) Xeon(R) CPU E3-1230 V2 @ 3.30GHz</td></tr>
<tr><th style='text-align:left'>Threads</th><td>8</td></tr>
<tr><th style='text-align:left'>Start</th><td>2017-07-13 21:40:31 +0200</td></tr>
<tr><th style='text-align:left'>Stop</th><td>2017-07-13 23:08:42 +0200</td></tr>
<tr><th style='text-align:left'>Commit id</th><td>3b0cc7a35fb94593dd84fe1c7f191bae10a0a644</td></tr>
<tr><th style='text-align:left'>Commit time</th><td>2017-07-11 17:20:36 +0200</td></tr>
</table>

### Game

<span style='color:red'>🔴&nbsp;h7-h6</span>,
<span style='color:blue'>🔵&nbsp;c1-c3</span>,
<span style='color:red'>🔴&nbsp;i6-g6</span>,
<span style='color:blue'>🔵&nbsp;c2-d2</span>,
<span style='color:red'>🔴&nbsp;g9-g7-g5</span>,
<span style='color:blue'>🔵&nbsp;a2-c2-e2</span>,
<span style='color:red'>🔴&nbsp;h9-h7-h5-f5</span>,
<span style='color:blue'>🔵&nbsp;a1-c1-e1-e3</span>,
<span style='color:red'>🔴&nbsp;f5-f4</span>,
<span style='color:blue'>🔵&nbsp;b3-d3-f3-f5-h5-h7-h9</span>,
<span style='color:red'>🔴&nbsp;g6-f6</span>,
<span style='color:blue'>🔵&nbsp;b1-b3-d3-f3-f5-h5-h7</span>,
<span style='color:red'>🔴&nbsp;i8-i6-g6-e6</span>,
<span style='color:blue'>🔵&nbsp;e2-c2-a2</span>,
<span style='color:red'>🔴&nbsp;g8-i8-i6-g6-g4-e4-e2-c2-c4</span>,
<span style='color:blue'>🔵&nbsp;a2-c2-e2-e4-g4-g6-i6-i8-g8</span>,
<span style='color:red'>🔴&nbsp;h8-f8</span>,
<span style='color:blue'>🔵&nbsp;a4-a2-c2-e2-e4-g4-g6-i6-i8</span>,
<span style='color:red'>🔴&nbsp;f9-f7-f5-f3-d3-b3</span>,
<span style='color:blue'>🔵&nbsp;d1-d3-f3-f5-f7-f9</span>,
<span style='color:red'>🔴&nbsp;f8-f7</span>,
<span style='color:blue'>🔵&nbsp;d2-e2</span>,
<span style='color:red'>🔴&nbsp;i9-g9-g7-e7-e5</span>,
<span style='color:blue'>🔵&nbsp;e2-e4-g4-g6-i6</span>,
<span style='color:red'>🔴&nbsp;e5-d5</span>,
<span style='color:blue'>🔵&nbsp;c3-c5-e5-e7-g7-g9-i9</span>,
<span style='color:red'>🔴&nbsp;f6-d6-d4</span>,
<span style='color:blue'>🔵&nbsp;a3-c3-c5-e5-e7-g7-g9</span>,
<span style='color:red'>🔴&nbsp;d4-e4</span>,
<span style='color:blue'>🔵&nbsp;b2-b4-d4-d6-f6-f8-h8</span>,
<span style='color:red'>🔴&nbsp;i7-i5</span>,
<span style='color:blue'>🔵&nbsp;e3-e5-e7-g7-i7</span>

![The positions of the game](images/halma-X9Y9Army10Rule4_32.svg)

### Solve (2,955 seconds)

<table>
<tr>
<th>Moves<br/>left</th>
<th>Boards</th>
<th>Armies</th>
<th>Boards per<br/>blue army</th>
<th>Largest<br/>subset</th>
<th>Seconds</th>
<th>CPU<br/>seconds</th>
<th>CPU<br/>busy</th>
<th>Virtual<br/>Memory<br/>(MB)</th>
<th>Allocated<br/>(MB)</th>
<th>Mmapped<br/>(MB)</th>
<th>Mmaps</th>
<th>Mlocked<br/>(MB)</th>
<th>Mlocks</th>
<th>Late<br/>prunes</th>
<th>Late<br/>prune<br/>ratio</th>
<th>Army<br/>resize<br/>overflow</th>
<th>Army inserts</th>
<th>Army<br/>ratio</th>
<th>Board inserts</th>
<th>Board<br/>ratio</th>
<th>Red base edge</th>
<th>Edge<br/>ratio</th>
<th>Army immediate</th>
<th>Army<br/>immediate<br/>ratio</th>
<th>Army<br/>probes</th>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;31</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>14</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>168</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>7 / 14</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>7 / 14</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>0 / 14</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>14 / 14</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;30</td>
<td style='text-align:right;border:1px solid blue'>98</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>168</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>7 / 98</td>
<td style='text-align:right;border:1px solid blue'>7%</td>
<td style='text-align:right;border:1px solid blue'>98 / 98</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 98</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>98 / 98</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;29</td>
<td style='text-align:right;border:1px solid red'>910</td>
<td style='text-align:right;border:1px solid red'>67</td>
<td style='text-align:right;border:1px solid red'>130</td>
<td style='text-align:right;border:1px solid red'>206</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>169</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>67 / 1,442</td>
<td style='text-align:right;border:1px solid red'>4%</td>
<td style='text-align:right;border:1px solid red'>910 / 1,442</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>0 / 1,442</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>1,414 / 1,442</td>
<td style='text-align:right;border:1px solid red'>98%</td>
<td style='text-align:right;border:1px solid red'>1.04</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;28</td>
<td style='text-align:right;border:1px solid blue'>10,089</td>
<td style='text-align:right;border:1px solid blue'>81</td>
<td style='text-align:right;border:1px solid blue'>195</td>
<td style='text-align:right;border:1px solid blue'>520</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>18.114%</td>
<td style='text-align:right;border:1px solid blue'>169</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>81 / 15,860</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>10,089 / 15,860</td>
<td style='text-align:right;border:1px solid blue'>63%</td>
<td style='text-align:right;border:1px solid blue'>0 / 15,860</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>15,470 / 15,860</td>
<td style='text-align:right;border:1px solid blue'>98%</td>
<td style='text-align:right;border:1px solid blue'>1.02</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;27</td>
<td style='text-align:right;border:1px solid red'>78,606</td>
<td style='text-align:right;border:1px solid red'>510</td>
<td style='text-align:right;border:1px solid red'>970</td>
<td style='text-align:right;border:1px solid red'>2,121</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>72.647%</td>
<td style='text-align:right;border:1px solid red'>169</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>510 / 164,612</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>78,606 / 164,612</td>
<td style='text-align:right;border:1px solid red'>47%</td>
<td style='text-align:right;border:1px solid red'>0 / 164,612</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>124,358 / 164,612</td>
<td style='text-align:right;border:1px solid red'>76%</td>
<td style='text-align:right;border:1px solid red'>1.42</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;26</td>
<td style='text-align:right;border:1px solid blue'>643,416</td>
<td style='text-align:right;border:1px solid blue'>640</td>
<td style='text-align:right;border:1px solid blue'>2,477</td>
<td style='text-align:right;border:1px solid blue'>15,216</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>32.046%</td>
<td style='text-align:right;border:1px solid blue'>176</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>640 / 1,585,776</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>643,416 / 1,585,776</td>
<td style='text-align:right;border:1px solid blue'>40%</td>
<td style='text-align:right;border:1px solid blue'>0 / 1,585,776</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,278,626 / 1,585,776</td>
<td style='text-align:right;border:1px solid blue'>81%</td>
<td style='text-align:right;border:1px solid blue'>1.34</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;25</td>
<td style='text-align:right;border:1px solid red'>4,249,671</td>
<td style='text-align:right;border:1px solid red'>3,365</td>
<td style='text-align:right;border:1px solid red'>6,640</td>
<td style='text-align:right;border:1px solid red'>17,477</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>93.274%</td>
<td style='text-align:right;border:1px solid red'>187</td>
<td style='text-align:right;border:1px solid red'>17</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>3,365 / 11,088,299</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>4,249,671 / 11,088,299</td>
<td style='text-align:right;border:1px solid red'>38%</td>
<td style='text-align:right;border:1px solid red'>0 / 11,088,299</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8,913,401 / 11,088,299</td>
<td style='text-align:right;border:1px solid red'>80%</td>
<td style='text-align:right;border:1px solid red'>1.32</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;24</td>
<td style='text-align:right;border:1px solid blue'>26,883,173</td>
<td style='text-align:right;border:1px solid blue'>4,083</td>
<td style='text-align:right;border:1px solid blue'>21,724</td>
<td style='text-align:right;border:1px solid blue'>127,262</td>
<td style='text-align:right;border:1px solid blue'>18</td>
<td style='text-align:right;border:1px solid blue'>49</td>
<td style='text-align:right;border:1px solid blue'>32.627%</td>
<td style='text-align:right;border:1px solid blue'>693</td>
<td style='text-align:right;border:1px solid blue'>104</td>
<td style='text-align:right;border:1px solid blue'>543</td>
<td style='text-align:right;border:1px solid blue'>3,251</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>4,083 / 88,702,153</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>26,883,173 / 88,702,153</td>
<td style='text-align:right;border:1px solid blue'>30%</td>
<td style='text-align:right;border:1px solid blue'>0 / 88,702,153</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>59,229,537 / 88,702,153</td>
<td style='text-align:right;border:1px solid blue'>67%</td>
<td style='text-align:right;border:1px solid blue'>1.70</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;23</td>
<td style='text-align:right;border:1px solid red'>140,891,532</td>
<td style='text-align:right;border:1px solid red'>20,087</td>
<td style='text-align:right;border:1px solid red'>34,506</td>
<td style='text-align:right;border:1px solid red'>120,647</td>
<td style='text-align:right;border:1px solid red'>23</td>
<td style='text-align:right;border:1px solid red'>173</td>
<td style='text-align:right;border:1px solid red'>93.921%</td>
<td style='text-align:right;border:1px solid red'>826</td>
<td style='text-align:right;border:1px solid red'>53</td>
<td style='text-align:right;border:1px solid red'>644</td>
<td style='text-align:right;border:1px solid red'>4,474</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>133,305</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>20,087 / 429,281,840</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>140,891,532 / 429,281,840</td>
<td style='text-align:right;border:1px solid red'>32%</td>
<td style='text-align:right;border:1px solid red'>0 / 429,281,840</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>306,860,971 / 429,281,840</td>
<td style='text-align:right;border:1px solid red'>71%</td>
<td style='text-align:right;border:1px solid red'>1.56</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;22</td>
<td style='text-align:right;border:1px solid blue'>381,869,983</td>
<td style='text-align:right;border:1px solid blue'>18,372</td>
<td style='text-align:right;border:1px solid blue'>80,491</td>
<td style='text-align:right;border:1px solid blue'>927,004</td>
<td style='text-align:right;border:1px solid blue'>312</td>
<td style='text-align:right;border:1px solid blue'>940</td>
<td style='text-align:right;border:1px solid blue'>37.617%</td>
<td style='text-align:right;border:1px solid blue'>8,820</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>8,651</td>
<td style='text-align:right;border:1px solid blue'>14,553</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>104,674</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>18,372 / 1,478,790,302</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>381,869,983 / 1,478,790,302</td>
<td style='text-align:right;border:1px solid blue'>25%</td>
<td style='text-align:right;border:1px solid blue'>48,147 / 1,478,790,302</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>957,236,962 / 1,478,790,302</td>
<td style='text-align:right;border:1px solid blue'>65%</td>
<td style='text-align:right;border:1px solid blue'>1.77</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;21</td>
<td style='text-align:right;border:1px solid red'>1,227,759,686</td>
<td style='text-align:right;border:1px solid red'>178,025</td>
<td style='text-align:right;border:1px solid red'>66,827</td>
<td style='text-align:right;border:1px solid red'>723,089</td>
<td style='text-align:right;border:1px solid red'>237</td>
<td style='text-align:right;border:1px solid red'>1,839</td>
<td style='text-align:right;border:1px solid red'>96.622%</td>
<td style='text-align:right;border:1px solid red'>5,200</td>
<td style='text-align:right;border:1px solid red'>38</td>
<td style='text-align:right;border:1px solid red'>5,008</td>
<td style='text-align:right;border:1px solid red'>14,172</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>16,971,171</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>178,025 / 3,853,370,390</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>1,227,759,686 / 3,853,370,390</td>
<td style='text-align:right;border:1px solid red'>31%</td>
<td style='text-align:right;border:1px solid red'>772,618 / 3,853,370,390</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>3,305,772,450 / 3,853,370,390</td>
<td style='text-align:right;border:1px solid red'>86%</td>
<td style='text-align:right;border:1px solid red'>1.21</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;20</td>
<td style='text-align:right;border:1px solid blue'>498,327,286</td>
<td style='text-align:right;border:1px solid blue'>105,856</td>
<td style='text-align:right;border:1px solid blue'>17,974</td>
<td style='text-align:right;border:1px solid blue'>3,255,154</td>
<td style='text-align:right;border:1px solid blue'>432</td>
<td style='text-align:right;border:1px solid blue'>2,681</td>
<td style='text-align:right;border:1px solid blue'>77.437%</td>
<td style='text-align:right;border:1px solid blue'>11,237</td>
<td style='text-align:right;border:1px solid blue'>297</td>
<td style='text-align:right;border:1px solid blue'>10,899</td>
<td style='text-align:right;border:1px solid blue'>9,126</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>13,704,077</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>13</td>
<td style='text-align:right;border:1px solid blue'>105,856 / 1,902,758,662</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>498,327,286 / 1,902,758,662</td>
<td style='text-align:right;border:1px solid blue'>26%</td>
<td style='text-align:right;border:1px solid blue'>16,225,445 / 1,902,758,662</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,269,844,408 / 1,902,758,662</td>
<td style='text-align:right;border:1px solid blue'>67%</td>
<td style='text-align:right;border:1px solid blue'>1.74</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;19</td>
<td style='text-align:right;border:1px solid red'>380,745,854</td>
<td style='text-align:right;border:1px solid red'>771,060</td>
<td style='text-align:right;border:1px solid red'>3,596</td>
<td style='text-align:right;border:1px solid red'>686,289</td>
<td style='text-align:right;border:1px solid red'>228</td>
<td style='text-align:right;border:1px solid red'>1,807</td>
<td style='text-align:right;border:1px solid red'>99.110%</td>
<td style='text-align:right;border:1px solid red'>1,714</td>
<td style='text-align:right;border:1px solid red'>998</td>
<td style='text-align:right;border:1px solid red'>665</td>
<td style='text-align:right;border:1px solid red'>3,739</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>47,644,631</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>771,060 / 737,820,480</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>380,745,854 / 737,820,480</td>
<td style='text-align:right;border:1px solid red'>51%</td>
<td style='text-align:right;border:1px solid red'>204,891,995 / 737,820,480</td>
<td style='text-align:right;border:1px solid red'>27%</td>
<td style='text-align:right;border:1px solid red'>684,366,655 / 737,820,480</td>
<td style='text-align:right;border:1px solid red'>93%</td>
<td style='text-align:right;border:1px solid red'>1.10</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;18</td>
<td style='text-align:right;border:1px solid blue'>398,171,699</td>
<td style='text-align:right;border:1px solid blue'>309,083</td>
<td style='text-align:right;border:1px solid blue'>3,202</td>
<td style='text-align:right;border:1px solid blue'>1,177,534</td>
<td style='text-align:right;border:1px solid blue'>210</td>
<td style='text-align:right;border:1px solid blue'>1,032</td>
<td style='text-align:right;border:1px solid blue'>61.173%</td>
<td style='text-align:right;border:1px solid blue'>5,922</td>
<td style='text-align:right;border:1px solid blue'>1,501</td>
<td style='text-align:right;border:1px solid blue'>4,350</td>
<td style='text-align:right;border:1px solid blue'>13,927</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>10,258</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>309,083 / 989,798,119</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>398,171,699 / 989,798,119</td>
<td style='text-align:right;border:1px solid blue'>40%</td>
<td style='text-align:right;border:1px solid blue'>109,380,396 / 989,798,119</td>
<td style='text-align:right;border:1px solid blue'>11%</td>
<td style='text-align:right;border:1px solid blue'>712,255,779 / 989,798,119</td>
<td style='text-align:right;border:1px solid blue'>72%</td>
<td style='text-align:right;border:1px solid blue'>1.60</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;17</td>
<td style='text-align:right;border:1px solid red'>1,010,392,803</td>
<td style='text-align:right;border:1px solid red'>2,747,241</td>
<td style='text-align:right;border:1px solid red'>3,269</td>
<td style='text-align:right;border:1px solid red'>661,647</td>
<td style='text-align:right;border:1px solid red'>326</td>
<td style='text-align:right;border:1px solid red'>2,536</td>
<td style='text-align:right;border:1px solid red'>96.983%</td>
<td style='text-align:right;border:1px solid red'>4,318</td>
<td style='text-align:right;border:1px solid red'>1,831</td>
<td style='text-align:right;border:1px solid red'>2,410</td>
<td style='text-align:right;border:1px solid red'>9,109</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>6,422,830</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>13</td>
<td style='text-align:right;border:1px solid red'>2,747,241 / 1,884,600,063</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>1,010,392,803 / 1,884,600,063</td>
<td style='text-align:right;border:1px solid red'>53%</td>
<td style='text-align:right;border:1px solid red'>903,081,856 / 1,884,600,063</td>
<td style='text-align:right;border:1px solid red'>47%</td>
<td style='text-align:right;border:1px solid red'>1,693,662,057 / 1,884,600,063</td>
<td style='text-align:right;border:1px solid red'>90%</td>
<td style='text-align:right;border:1px solid red'>1.15</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;16</td>
<td style='text-align:right;border:1px solid blue'>453,940,972</td>
<td style='text-align:right;border:1px solid blue'>414,341</td>
<td style='text-align:right;border:1px solid blue'>2,653</td>
<td style='text-align:right;border:1px solid blue'>2,632,829</td>
<td style='text-align:right;border:1px solid blue'>287</td>
<td style='text-align:right;border:1px solid blue'>1,849</td>
<td style='text-align:right;border:1px solid blue'>80.385%</td>
<td style='text-align:right;border:1px solid blue'>6,881</td>
<td style='text-align:right;border:1px solid blue'>1,609</td>
<td style='text-align:right;border:1px solid blue'>4,889</td>
<td style='text-align:right;border:1px solid blue'>12,742</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>20,367</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>414,341 / 1,099,444,717</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>453,940,972 / 1,099,444,717</td>
<td style='text-align:right;border:1px solid blue'>41%</td>
<td style='text-align:right;border:1px solid blue'>73,954,998 / 1,099,444,717</td>
<td style='text-align:right;border:1px solid blue'>6%</td>
<td style='text-align:right;border:1px solid blue'>830,690,460 / 1,099,444,717</td>
<td style='text-align:right;border:1px solid blue'>76%</td>
<td style='text-align:right;border:1px solid blue'>1.53</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;15</td>
<td style='text-align:right;border:1px solid red'>724,346,076</td>
<td style='text-align:right;border:1px solid red'>6,509,927</td>
<td style='text-align:right;border:1px solid red'>1,748</td>
<td style='text-align:right;border:1px solid red'>1,334,441</td>
<td style='text-align:right;border:1px solid red'>343</td>
<td style='text-align:right;border:1px solid red'>2,673</td>
<td style='text-align:right;border:1px solid red'>97.230%</td>
<td style='text-align:right;border:1px solid red'>3,461</td>
<td style='text-align:right;border:1px solid red'>1,699</td>
<td style='text-align:right;border:1px solid red'>1,461</td>
<td style='text-align:right;border:1px solid red'>4,594</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>16</td>
<td style='text-align:right;border:1px solid red'>10,348,098</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>6,509,927 / 1,285,750,577</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>724,346,076 / 1,285,750,577</td>
<td style='text-align:right;border:1px solid red'>56%</td>
<td style='text-align:right;border:1px solid red'>519,493,366 / 1,285,750,577</td>
<td style='text-align:right;border:1px solid red'>40%</td>
<td style='text-align:right;border:1px solid red'>1,151,618,586 / 1,285,750,577</td>
<td style='text-align:right;border:1px solid red'>90%</td>
<td style='text-align:right;border:1px solid red'>1.16</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;14</td>
<td style='text-align:right;border:1px solid blue'>281,541,169</td>
<td style='text-align:right;border:1px solid blue'>310,665</td>
<td style='text-align:right;border:1px solid blue'>2,013</td>
<td style='text-align:right;border:1px solid blue'>4,383,313</td>
<td style='text-align:right;border:1px solid blue'>175</td>
<td style='text-align:right;border:1px solid blue'>1,142</td>
<td style='text-align:right;border:1px solid blue'>81.290%</td>
<td style='text-align:right;border:1px solid blue'>4,820</td>
<td style='text-align:right;border:1px solid blue'>1,031</td>
<td style='text-align:right;border:1px solid blue'>2,828</td>
<td style='text-align:right;border:1px solid blue'>8,223</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>4,534</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>13</td>
<td style='text-align:right;border:1px solid blue'>310,665 / 625,403,501</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>281,541,169 / 625,403,501</td>
<td style='text-align:right;border:1px solid blue'>45%</td>
<td style='text-align:right;border:1px solid blue'>19,269,795 / 625,403,501</td>
<td style='text-align:right;border:1px solid blue'>3%</td>
<td style='text-align:right;border:1px solid blue'>469,274,760 / 625,403,501</td>
<td style='text-align:right;border:1px solid blue'>75%</td>
<td style='text-align:right;border:1px solid blue'>1.50</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;13</td>
<td style='text-align:right;border:1px solid red'>283,770,274</td>
<td style='text-align:right;border:1px solid red'>8,021,550</td>
<td style='text-align:right;border:1px solid red'>913</td>
<td style='text-align:right;border:1px solid red'>880,641</td>
<td style='text-align:right;border:1px solid red'>191</td>
<td style='text-align:right;border:1px solid red'>1,499</td>
<td style='text-align:right;border:1px solid red'>97.867%</td>
<td style='text-align:right;border:1px solid red'>2,639</td>
<td style='text-align:right;border:1px solid red'>816</td>
<td style='text-align:right;border:1px solid red'>648</td>
<td style='text-align:right;border:1px solid red'>2,113</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>16</td>
<td style='text-align:right;border:1px solid red'>6,950,200</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>8,021,550 / 480,831,445</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>283,770,274 / 480,831,445</td>
<td style='text-align:right;border:1px solid red'>59%</td>
<td style='text-align:right;border:1px solid red'>129,145,398 / 480,831,445</td>
<td style='text-align:right;border:1px solid red'>26%</td>
<td style='text-align:right;border:1px solid red'>418,017,172 / 480,831,445</td>
<td style='text-align:right;border:1px solid red'>87%</td>
<td style='text-align:right;border:1px solid red'>1.21</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;12</td>
<td style='text-align:right;border:1px solid blue'>114,262,443</td>
<td style='text-align:right;border:1px solid blue'>152,518</td>
<td style='text-align:right;border:1px solid blue'>1,435</td>
<td style='text-align:right;border:1px solid blue'>2,536,220</td>
<td style='text-align:right;border:1px solid blue'>59</td>
<td style='text-align:right;border:1px solid blue'>387</td>
<td style='text-align:right;border:1px solid blue'>81.320%</td>
<td style='text-align:right;border:1px solid blue'>2,980</td>
<td style='text-align:right;border:1px solid blue'>361</td>
<td style='text-align:right;border:1px solid blue'>1,126</td>
<td style='text-align:right;border:1px solid blue'>3,929</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>152,518 / 218,943,040</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>114,262,443 / 218,943,040</td>
<td style='text-align:right;border:1px solid blue'>52%</td>
<td style='text-align:right;border:1px solid blue'>2,327,567 / 218,943,040</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>167,071,279 / 218,943,040</td>
<td style='text-align:right;border:1px solid blue'>76%</td>
<td style='text-align:right;border:1px solid blue'>1.46</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;11</td>
<td style='text-align:right;border:1px solid red'>67,897,306</td>
<td style='text-align:right;border:1px solid red'>4,815,385</td>
<td style='text-align:right;border:1px solid red'>445</td>
<td style='text-align:right;border:1px solid red'>488,137</td>
<td style='text-align:right;border:1px solid red'>70</td>
<td style='text-align:right;border:1px solid red'>557</td>
<td style='text-align:right;border:1px solid red'>98.652%</td>
<td style='text-align:right;border:1px solid red'>2,078</td>
<td style='text-align:right;border:1px solid red'>216</td>
<td style='text-align:right;border:1px solid red'>355</td>
<td style='text-align:right;border:1px solid red'>1,241</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>16</td>
<td style='text-align:right;border:1px solid red'>3,715,587</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>13</td>
<td style='text-align:right;border:1px solid red'>4,815,385 / 113,372,659</td>
<td style='text-align:right;border:1px solid red'>4%</td>
<td style='text-align:right;border:1px solid red'>67,897,306 / 113,372,659</td>
<td style='text-align:right;border:1px solid red'>59%</td>
<td style='text-align:right;border:1px solid red'>16,040,762 / 113,372,659</td>
<td style='text-align:right;border:1px solid red'>14%</td>
<td style='text-align:right;border:1px solid red'>93,521,073 / 113,372,659</td>
<td style='text-align:right;border:1px solid red'>82%</td>
<td style='text-align:right;border:1px solid red'>1.32</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;10</td>
<td style='text-align:right;border:1px solid blue'>31,258,781</td>
<td style='text-align:right;border:1px solid blue'>47,095</td>
<td style='text-align:right;border:1px solid blue'>1,154</td>
<td style='text-align:right;border:1px solid blue'>654,648</td>
<td style='text-align:right;border:1px solid blue'>13</td>
<td style='text-align:right;border:1px solid blue'>80</td>
<td style='text-align:right;border:1px solid blue'>76.242%</td>
<td style='text-align:right;border:1px solid blue'>2,040</td>
<td style='text-align:right;border:1px solid blue'>89</td>
<td style='text-align:right;border:1px solid blue'>407</td>
<td style='text-align:right;border:1px solid blue'>1,690</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>47,095 / 54,379,607</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>31,258,781 / 54,379,607</td>
<td style='text-align:right;border:1px solid blue'>57%</td>
<td style='text-align:right;border:1px solid blue'>137,877 / 54,379,607</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>40,677,827 / 54,379,607</td>
<td style='text-align:right;border:1px solid blue'>75%</td>
<td style='text-align:right;border:1px solid blue'>1.55</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;9</td>
<td style='text-align:right;border:1px solid red'>8,290,233</td>
<td style='text-align:right;border:1px solid red'>1,243,377</td>
<td style='text-align:right;border:1px solid red'>176</td>
<td style='text-align:right;border:1px solid red'>81,032</td>
<td style='text-align:right;border:1px solid red'>17</td>
<td style='text-align:right;border:1px solid red'>136</td>
<td style='text-align:right;border:1px solid red'>99.043%</td>
<td style='text-align:right;border:1px solid red'>1,799</td>
<td style='text-align:right;border:1px solid red'>31</td>
<td style='text-align:right;border:1px solid red'>186</td>
<td style='text-align:right;border:1px solid red'>1,040</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1,204,234</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>1,243,377 / 13,137,272</td>
<td style='text-align:right;border:1px solid red'>9%</td>
<td style='text-align:right;border:1px solid red'>8,290,233 / 13,137,272</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>761,240 / 13,137,272</td>
<td style='text-align:right;border:1px solid red'>5%</td>
<td style='text-align:right;border:1px solid red'>9,949,612 / 13,137,272</td>
<td style='text-align:right;border:1px solid red'>76%</td>
<td style='text-align:right;border:1px solid red'>1.48</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;8</td>
<td style='text-align:right;border:1px solid blue'>4,153,878</td>
<td style='text-align:right;border:1px solid blue'>9,893</td>
<td style='text-align:right;border:1px solid blue'>647</td>
<td style='text-align:right;border:1px solid blue'>313,911</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>69.341%</td>
<td style='text-align:right;border:1px solid blue'>1,763</td>
<td style='text-align:right;border:1px solid blue'>16</td>
<td style='text-align:right;border:1px solid blue'>168</td>
<td style='text-align:right;border:1px solid blue'>1,092</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>13</td>
<td style='text-align:right;border:1px solid blue'>9,893 / 6,408,363</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>4,153,878 / 6,408,363</td>
<td style='text-align:right;border:1px solid blue'>64%</td>
<td style='text-align:right;border:1px solid blue'>4,103 / 6,408,363</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>4,447,829 / 6,408,363</td>
<td style='text-align:right;border:1px solid blue'>69%</td>
<td style='text-align:right;border:1px solid blue'>1.61</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;7</td>
<td style='text-align:right;border:1px solid red'>423,689</td>
<td style='text-align:right;border:1px solid red'>134,893</td>
<td style='text-align:right;border:1px solid red'>42</td>
<td style='text-align:right;border:1px solid red'>18,863</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>15</td>
<td style='text-align:right;border:1px solid red'>98.205%</td>
<td style='text-align:right;border:1px solid red'>1,607</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>147</td>
<td style='text-align:right;border:1px solid red'>1,027</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>299,779</td>
<td style='text-align:right;border:1px solid red'>4%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>134,893 / 570,496</td>
<td style='text-align:right;border:1px solid red'>23%</td>
<td style='text-align:right;border:1px solid red'>423,689 / 570,496</td>
<td style='text-align:right;border:1px solid red'>74%</td>
<td style='text-align:right;border:1px solid red'>12,098 / 570,496</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>382,428 / 570,496</td>
<td style='text-align:right;border:1px solid red'>67%</td>
<td style='text-align:right;border:1px solid red'>1.72</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;6</td>
<td style='text-align:right;border:1px solid blue'>252,505</td>
<td style='text-align:right;border:1px solid blue'>1,518</td>
<td style='text-align:right;border:1px solid blue'>214</td>
<td style='text-align:right;border:1px solid blue'>31,695</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>32.306%</td>
<td style='text-align:right;border:1px solid blue'>736</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>135</td>
<td style='text-align:right;border:1px solid blue'>1,028</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>1,518 / 325,269</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>252,505 / 325,269</td>
<td style='text-align:right;border:1px solid blue'>77%</td>
<td style='text-align:right;border:1px solid blue'>15 / 325,269</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>224,403 / 325,269</td>
<td style='text-align:right;border:1px solid blue'>69%</td>
<td style='text-align:right;border:1px solid blue'>1.49</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;5</td>
<td style='text-align:right;border:1px solid red'>20,312</td>
<td style='text-align:right;border:1px solid red'>10,590</td>
<td style='text-align:right;border:1px solid red'>13</td>
<td style='text-align:right;border:1px solid red'>1,643</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>89.021%</td>
<td style='text-align:right;border:1px solid red'>734</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>135</td>
<td style='text-align:right;border:1px solid red'>1,025</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>17,948</td>
<td style='text-align:right;border:1px solid red'>5%</td>
<td style='text-align:right;border:1px solid red'>13</td>
<td style='text-align:right;border:1px solid red'>10,590 / 25,757</td>
<td style='text-align:right;border:1px solid red'>41%</td>
<td style='text-align:right;border:1px solid red'>20,312 / 25,757</td>
<td style='text-align:right;border:1px solid red'>78%</td>
<td style='text-align:right;border:1px solid red'>19 / 25,757</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>15,722 / 25,757</td>
<td style='text-align:right;border:1px solid red'>61%</td>
<td style='text-align:right;border:1px solid red'>1.91</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;4</td>
<td style='text-align:right;border:1px solid blue'>6,771</td>
<td style='text-align:right;border:1px solid blue'>182</td>
<td style='text-align:right;border:1px solid blue'>51</td>
<td style='text-align:right;border:1px solid blue'>936</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>16.201%</td>
<td style='text-align:right;border:1px solid blue'>656</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>182 / 9,426</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>6,771 / 9,426</td>
<td style='text-align:right;border:1px solid blue'>71%</td>
<td style='text-align:right;border:1px solid blue'>0 / 9,426</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9,107 / 9,426</td>
<td style='text-align:right;border:1px solid blue'>97%</td>
<td style='text-align:right;border:1px solid blue'>1.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;3</td>
<td style='text-align:right;border:1px solid red'>1,075</td>
<td style='text-align:right;border:1px solid red'>713</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>157</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>67.837%</td>
<td style='text-align:right;border:1px solid red'>656</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>102</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>713 / 1,295</td>
<td style='text-align:right;border:1px solid red'>55%</td>
<td style='text-align:right;border:1px solid red'>1,075 / 1,295</td>
<td style='text-align:right;border:1px solid red'>83%</td>
<td style='text-align:right;border:1px solid red'>0 / 1,295</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>944 / 1,295</td>
<td style='text-align:right;border:1px solid red'>73%</td>
<td style='text-align:right;border:1px solid red'>1.58</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;2</td>
<td style='text-align:right;border:1px solid blue'>146</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>48</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>656</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>13</td>
<td style='text-align:right;border:1px solid blue'>14 / 207</td>
<td style='text-align:right;border:1px solid blue'>6%</td>
<td style='text-align:right;border:1px solid blue'>146 / 207</td>
<td style='text-align:right;border:1px solid blue'>70%</td>
<td style='text-align:right;border:1px solid blue'>0 / 207</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>207 / 207</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;1</td>
<td style='text-align:right;border:1px solid red'>46</td>
<td style='text-align:right;border:1px solid red'>26</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>24</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>656</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>26 / 53</td>
<td style='text-align:right;border:1px solid red'>49%</td>
<td style='text-align:right;border:1px solid red'>46 / 53</td>
<td style='text-align:right;border:1px solid red'>86%</td>
<td style='text-align:right;border:1px solid red'>0 / 53</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>53 / 53</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;0</td>
<td style='text-align:right;border:1px solid blue'>46</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>46</td>
<td style='text-align:right;border:1px solid blue'>46</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>656</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>1 / 46</td>
<td style='text-align:right;border:1px solid blue'>2%</td>
<td style='text-align:right;border:1px solid blue'>46 / 46</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 46</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>46 / 46</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
</table>

#### Sample boards

![Sample boards](images/halma-X9Y9Army10Rule4_32_solve.svg)

### Backtrack (2,333 seconds)

<table>
<tr>
<th>Moves<br/>left</th>
<th>Boards</th>
<th>Armies</th>
<th>Boards per<br/>blue army</th>
<th>Largest<br/>subset</th>
<th>Seconds</th>
<th>CPU<br/>seconds</th>
<th>CPU<br/>busy</th>
<th>Virtual<br/>Memory<br/>(MB)</th>
<th>Allocated<br/>(MB)</th>
<th>Mmapped<br/>(MB)</th>
<th>Mmaps</th>
<th>Mlocked<br/>(MB)</th>
<th>Mlocks</th>
<th>Late<br/>prunes</th>
<th>Late<br/>prune<br/>ratio</th>
<th>Army<br/>resize<br/>overflow</th>
<th>Army inserts</th>
<th>Army<br/>ratio</th>
<th>Board inserts</th>
<th>Board<br/>ratio</th>
<th>Red base edge</th>
<th>Edge<br/>ratio</th>
<th>Army immediate</th>
<th>Army<br/>immediate<br/>ratio</th>
<th>Army<br/>probes</th>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;31</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>14</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>656</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>7 / 14</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>7 / 14</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>0 / 14</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>14 / 14</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;30</td>
<td style='text-align:right;border:1px solid blue'>98</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>656</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>7 / 98</td>
<td style='text-align:right;border:1px solid blue'>7%</td>
<td style='text-align:right;border:1px solid blue'>98 / 98</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 98</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>98 / 98</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;29</td>
<td style='text-align:right;border:1px solid red'>910</td>
<td style='text-align:right;border:1px solid red'>67</td>
<td style='text-align:right;border:1px solid red'>130</td>
<td style='text-align:right;border:1px solid red'>206</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>656</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>67 / 1,442</td>
<td style='text-align:right;border:1px solid red'>4%</td>
<td style='text-align:right;border:1px solid red'>910 / 1,442</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>0 / 1,442</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>1,414 / 1,442</td>
<td style='text-align:right;border:1px solid red'>98%</td>
<td style='text-align:right;border:1px solid red'>1.04</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;28</td>
<td style='text-align:right;border:1px solid blue'>10,089</td>
<td style='text-align:right;border:1px solid blue'>81</td>
<td style='text-align:right;border:1px solid blue'>195</td>
<td style='text-align:right;border:1px solid blue'>520</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>22.714%</td>
<td style='text-align:right;border:1px solid blue'>656</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>81 / 15,860</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>10,089 / 15,860</td>
<td style='text-align:right;border:1px solid blue'>63%</td>
<td style='text-align:right;border:1px solid blue'>0 / 15,860</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>15,470 / 15,860</td>
<td style='text-align:right;border:1px solid blue'>98%</td>
<td style='text-align:right;border:1px solid blue'>1.02</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;27</td>
<td style='text-align:right;border:1px solid red'>78,606</td>
<td style='text-align:right;border:1px solid red'>510</td>
<td style='text-align:right;border:1px solid red'>970</td>
<td style='text-align:right;border:1px solid red'>2,121</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>68.832%</td>
<td style='text-align:right;border:1px solid red'>656</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>510 / 164,612</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>78,606 / 164,612</td>
<td style='text-align:right;border:1px solid red'>47%</td>
<td style='text-align:right;border:1px solid red'>0 / 164,612</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>124,358 / 164,612</td>
<td style='text-align:right;border:1px solid red'>76%</td>
<td style='text-align:right;border:1px solid red'>1.42</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;26</td>
<td style='text-align:right;border:1px solid blue'>643,416</td>
<td style='text-align:right;border:1px solid blue'>640</td>
<td style='text-align:right;border:1px solid blue'>2,477</td>
<td style='text-align:right;border:1px solid blue'>15,216</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>36.772%</td>
<td style='text-align:right;border:1px solid blue'>656</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>640 / 1,585,776</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>643,416 / 1,585,776</td>
<td style='text-align:right;border:1px solid blue'>40%</td>
<td style='text-align:right;border:1px solid blue'>0 / 1,585,776</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,290,713 / 1,585,776</td>
<td style='text-align:right;border:1px solid blue'>81%</td>
<td style='text-align:right;border:1px solid blue'>1.33</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;25</td>
<td style='text-align:right;border:1px solid red'>4,249,671</td>
<td style='text-align:right;border:1px solid red'>3,365</td>
<td style='text-align:right;border:1px solid red'>6,640</td>
<td style='text-align:right;border:1px solid red'>17,477</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>89.139%</td>
<td style='text-align:right;border:1px solid red'>656</td>
<td style='text-align:right;border:1px solid red'>25</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>3,365 / 11,088,299</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>4,249,671 / 11,088,299</td>
<td style='text-align:right;border:1px solid red'>38%</td>
<td style='text-align:right;border:1px solid red'>0 / 11,088,299</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8,913,425 / 11,088,299</td>
<td style='text-align:right;border:1px solid red'>80%</td>
<td style='text-align:right;border:1px solid red'>1.32</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;24</td>
<td style='text-align:right;border:1px solid blue'>26,883,173</td>
<td style='text-align:right;border:1px solid blue'>4,083</td>
<td style='text-align:right;border:1px solid blue'>21,724</td>
<td style='text-align:right;border:1px solid blue'>127,262</td>
<td style='text-align:right;border:1px solid blue'>17</td>
<td style='text-align:right;border:1px solid blue'>52</td>
<td style='text-align:right;border:1px solid blue'>37.357%</td>
<td style='text-align:right;border:1px solid blue'>1,066</td>
<td style='text-align:right;border:1px solid blue'>129</td>
<td style='text-align:right;border:1px solid blue'>543</td>
<td style='text-align:right;border:1px solid blue'>3,251</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>4,083 / 88,702,153</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>26,883,173 / 88,702,153</td>
<td style='text-align:right;border:1px solid blue'>30%</td>
<td style='text-align:right;border:1px solid blue'>0 / 88,702,153</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>60,366,840 / 88,702,153</td>
<td style='text-align:right;border:1px solid blue'>68%</td>
<td style='text-align:right;border:1px solid blue'>1.67</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;23</td>
<td style='text-align:right;border:1px solid red'>140,891,532</td>
<td style='text-align:right;border:1px solid red'>20,087</td>
<td style='text-align:right;border:1px solid red'>34,506</td>
<td style='text-align:right;border:1px solid red'>120,647</td>
<td style='text-align:right;border:1px solid red'>23</td>
<td style='text-align:right;border:1px solid red'>171</td>
<td style='text-align:right;border:1px solid red'>92.625%</td>
<td style='text-align:right;border:1px solid red'>1,592</td>
<td style='text-align:right;border:1px solid red'>183</td>
<td style='text-align:right;border:1px solid red'>1,053</td>
<td style='text-align:right;border:1px solid red'>6,701</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>133,305</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>20,087 / 429,281,840</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>140,891,532 / 429,281,840</td>
<td style='text-align:right;border:1px solid red'>32%</td>
<td style='text-align:right;border:1px solid red'>0 / 429,281,840</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>315,280,350 / 429,281,840</td>
<td style='text-align:right;border:1px solid red'>73%</td>
<td style='text-align:right;border:1px solid red'>1.51</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;22</td>
<td style='text-align:right;border:1px solid blue'>381,869,983</td>
<td style='text-align:right;border:1px solid blue'>18,372</td>
<td style='text-align:right;border:1px solid blue'>80,491</td>
<td style='text-align:right;border:1px solid blue'>927,004</td>
<td style='text-align:right;border:1px solid blue'>316</td>
<td style='text-align:right;border:1px solid blue'>1,007</td>
<td style='text-align:right;border:1px solid blue'>39.767%</td>
<td style='text-align:right;border:1px solid blue'>10,111</td>
<td style='text-align:right;border:1px solid blue'>186</td>
<td style='text-align:right;border:1px solid blue'>9,570</td>
<td style='text-align:right;border:1px solid blue'>20,230</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>104,674</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>18,372 / 1,478,790,302</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>381,869,983 / 1,478,790,302</td>
<td style='text-align:right;border:1px solid blue'>25%</td>
<td style='text-align:right;border:1px solid blue'>48,147 / 1,478,790,302</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>969,548,908 / 1,478,790,302</td>
<td style='text-align:right;border:1px solid blue'>66%</td>
<td style='text-align:right;border:1px solid blue'>1.76</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;21</td>
<td style='text-align:right;border:1px solid red'>1,227,759,686</td>
<td style='text-align:right;border:1px solid red'>178,025</td>
<td style='text-align:right;border:1px solid red'>66,827</td>
<td style='text-align:right;border:1px solid red'>723,089</td>
<td style='text-align:right;border:1px solid red'>242</td>
<td style='text-align:right;border:1px solid red'>1,842</td>
<td style='text-align:right;border:1px solid red'>94.890%</td>
<td style='text-align:right;border:1px solid red'>15,015</td>
<td style='text-align:right;border:1px solid red'>225</td>
<td style='text-align:right;border:1px solid red'>14,444</td>
<td style='text-align:right;border:1px solid red'>33,376</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>16,971,171</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>178,025 / 3,853,370,390</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>1,227,759,686 / 3,853,370,390</td>
<td style='text-align:right;border:1px solid red'>31%</td>
<td style='text-align:right;border:1px solid red'>772,618 / 3,853,370,390</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>3,300,894,586 / 3,853,370,390</td>
<td style='text-align:right;border:1px solid red'>86%</td>
<td style='text-align:right;border:1px solid red'>1.21</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;20</td>
<td style='text-align:right;border:1px solid blue'>498,327,286</td>
<td style='text-align:right;border:1px solid blue'>105,856</td>
<td style='text-align:right;border:1px solid blue'>17,974</td>
<td style='text-align:right;border:1px solid blue'>3,255,154</td>
<td style='text-align:right;border:1px solid blue'>432</td>
<td style='text-align:right;border:1px solid blue'>2,685</td>
<td style='text-align:right;border:1px solid blue'>77.686%</td>
<td style='text-align:right;border:1px solid blue'>25,825</td>
<td style='text-align:right;border:1px solid blue'>524</td>
<td style='text-align:right;border:1px solid blue'>25,209</td>
<td style='text-align:right;border:1px solid blue'>41,476</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>13,704,077</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>10</td>
<td style='text-align:right;border:1px solid blue'>105,856 / 1,902,758,662</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>498,327,286 / 1,902,758,662</td>
<td style='text-align:right;border:1px solid blue'>26%</td>
<td style='text-align:right;border:1px solid blue'>16,225,445 / 1,902,758,662</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,308,963,108 / 1,902,758,662</td>
<td style='text-align:right;border:1px solid blue'>69%</td>
<td style='text-align:right;border:1px solid blue'>1.69</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;19</td>
<td style='text-align:right;border:1px solid red'>372,250,779</td>
<td style='text-align:right;border:1px solid red'>744,556</td>
<td style='text-align:right;border:1px solid red'>3,516</td>
<td style='text-align:right;border:1px solid red'>678,137</td>
<td style='text-align:right;border:1px solid red'>232</td>
<td style='text-align:right;border:1px solid red'>1,842</td>
<td style='text-align:right;border:1px solid red'>98.914%</td>
<td style='text-align:right;border:1px solid red'>27,306</td>
<td style='text-align:right;border:1px solid red'>1,507</td>
<td style='text-align:right;border:1px solid red'>25,718</td>
<td style='text-align:right;border:1px solid red'>44,088</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>47,644,631</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>744,556 / 723,278,240</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>372,250,779 / 723,278,240</td>
<td style='text-align:right;border:1px solid red'>51%</td>
<td style='text-align:right;border:1px solid red'>200,013,792 / 723,278,240</td>
<td style='text-align:right;border:1px solid red'>27%</td>
<td style='text-align:right;border:1px solid red'>664,671,863 / 723,278,240</td>
<td style='text-align:right;border:1px solid red'>92%</td>
<td style='text-align:right;border:1px solid red'>1.12</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;18</td>
<td style='text-align:right;border:1px solid blue'>389,830,180</td>
<td style='text-align:right;border:1px solid blue'>304,704</td>
<td style='text-align:right;border:1px solid blue'>3,184</td>
<td style='text-align:right;border:1px solid blue'>1,172,018</td>
<td style='text-align:right;border:1px solid blue'>208</td>
<td style='text-align:right;border:1px solid blue'>1,008</td>
<td style='text-align:right;border:1px solid blue'>60.439%</td>
<td style='text-align:right;border:1px solid blue'>32,924</td>
<td style='text-align:right;border:1px solid blue'>3,002</td>
<td style='text-align:right;border:1px solid blue'>29,830</td>
<td style='text-align:right;border:1px solid blue'>56,730</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>9,689</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>304,704 / 970,413,288</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>389,830,180 / 970,413,288</td>
<td style='text-align:right;border:1px solid blue'>40%</td>
<td style='text-align:right;border:1px solid blue'>107,544,395 / 970,413,288</td>
<td style='text-align:right;border:1px solid blue'>11%</td>
<td style='text-align:right;border:1px solid blue'>704,891,387 / 970,413,288</td>
<td style='text-align:right;border:1px solid blue'>73%</td>
<td style='text-align:right;border:1px solid blue'>1.58</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;17</td>
<td style='text-align:right;border:1px solid red'>801,360,275</td>
<td style='text-align:right;border:1px solid red'>1,992,409</td>
<td style='text-align:right;border:1px solid red'>2,629</td>
<td style='text-align:right;border:1px solid red'>540,247</td>
<td style='text-align:right;border:1px solid red'>276</td>
<td style='text-align:right;border:1px solid red'>2,143</td>
<td style='text-align:right;border:1px solid red'>96.986%</td>
<td style='text-align:right;border:1px solid red'>36,162</td>
<td style='text-align:right;border:1px solid red'>4,649</td>
<td style='text-align:right;border:1px solid red'>31,409</td>
<td style='text-align:right;border:1px solid red'>62,782</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>6,307,491</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>1,992,409 / 1,526,060,941</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>801,360,275 / 1,526,060,941</td>
<td style='text-align:right;border:1px solid red'>52%</td>
<td style='text-align:right;border:1px solid red'>718,181,279 / 1,526,060,941</td>
<td style='text-align:right;border:1px solid red'>47%</td>
<td style='text-align:right;border:1px solid red'>1,401,874,399 / 1,526,060,941</td>
<td style='text-align:right;border:1px solid red'>92%</td>
<td style='text-align:right;border:1px solid red'>1.11</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;16</td>
<td style='text-align:right;border:1px solid blue'>363,733,321</td>
<td style='text-align:right;border:1px solid blue'>381,158</td>
<td style='text-align:right;border:1px solid blue'>2,338</td>
<td style='text-align:right;border:1px solid blue'>2,298,841</td>
<td style='text-align:right;border:1px solid blue'>231</td>
<td style='text-align:right;border:1px solid blue'>1,475</td>
<td style='text-align:right;border:1px solid blue'>79.769%</td>
<td style='text-align:right;border:1px solid blue'>41,386</td>
<td style='text-align:right;border:1px solid blue'>6,116</td>
<td style='text-align:right;border:1px solid blue'>35,156</td>
<td style='text-align:right;border:1px solid blue'>72,628</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>12,410</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>381,158 / 891,377,768</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>363,733,321 / 891,377,768</td>
<td style='text-align:right;border:1px solid blue'>40%</td>
<td style='text-align:right;border:1px solid blue'>64,093,593 / 891,377,768</td>
<td style='text-align:right;border:1px solid blue'>7%</td>
<td style='text-align:right;border:1px solid blue'>664,820,400 / 891,377,768</td>
<td style='text-align:right;border:1px solid blue'>75%</td>
<td style='text-align:right;border:1px solid blue'>1.57</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;15</td>
<td style='text-align:right;border:1px solid red'>365,805,192</td>
<td style='text-align:right;border:1px solid red'>2,339,419</td>
<td style='text-align:right;border:1px solid red'>959</td>
<td style='text-align:right;border:1px solid red'>628,375</td>
<td style='text-align:right;border:1px solid red'>180</td>
<td style='text-align:right;border:1px solid red'>1,416</td>
<td style='text-align:right;border:1px solid red'>98.134%</td>
<td style='text-align:right;border:1px solid red'>42,892</td>
<td style='text-align:right;border:1px solid red'>7,186</td>
<td style='text-align:right;border:1px solid red'>35,585</td>
<td style='text-align:right;border:1px solid red'>74,270</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>8,536,653</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>2,339,419 / 679,658,846</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>365,805,192 / 679,658,846</td>
<td style='text-align:right;border:1px solid red'>53%</td>
<td style='text-align:right;border:1px solid red'>247,361,804 / 679,658,846</td>
<td style='text-align:right;border:1px solid red'>36%</td>
<td style='text-align:right;border:1px solid red'>614,203,583 / 679,658,846</td>
<td style='text-align:right;border:1px solid red'>90%</td>
<td style='text-align:right;border:1px solid red'>1.14</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;14</td>
<td style='text-align:right;border:1px solid blue'>144,669,123</td>
<td style='text-align:right;border:1px solid blue'>248,100</td>
<td style='text-align:right;border:1px solid blue'>1,366</td>
<td style='text-align:right;border:1px solid blue'>2,243,653</td>
<td style='text-align:right;border:1px solid blue'>92</td>
<td style='text-align:right;border:1px solid blue'>579</td>
<td style='text-align:right;border:1px solid blue'>78.678%</td>
<td style='text-align:right;border:1px solid blue'>44,872</td>
<td style='text-align:right;border:1px solid blue'>7,960</td>
<td style='text-align:right;border:1px solid blue'>36,786</td>
<td style='text-align:right;border:1px solid blue'>77,992</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1,072</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>248,100 / 339,025,940</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>144,669,123 / 339,025,940</td>
<td style='text-align:right;border:1px solid blue'>42%</td>
<td style='text-align:right;border:1px solid blue'>12,204,403 / 339,025,940</td>
<td style='text-align:right;border:1px solid blue'>3%</td>
<td style='text-align:right;border:1px solid blue'>256,189,098 / 339,025,940</td>
<td style='text-align:right;border:1px solid blue'>76%</td>
<td style='text-align:right;border:1px solid blue'>1.49</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;13</td>
<td style='text-align:right;border:1px solid red'>71,417,664</td>
<td style='text-align:right;border:1px solid red'>1,165,868</td>
<td style='text-align:right;border:1px solid red'>287</td>
<td style='text-align:right;border:1px solid red'>169,199</td>
<td style='text-align:right;border:1px solid red'>51</td>
<td style='text-align:right;border:1px solid red'>406</td>
<td style='text-align:right;border:1px solid red'>99.123%</td>
<td style='text-align:right;border:1px solid red'>45,170</td>
<td style='text-align:right;border:1px solid red'>8,241</td>
<td style='text-align:right;border:1px solid red'>36,799</td>
<td style='text-align:right;border:1px solid red'>78,030</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>3,853,500</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>1,165,868 / 126,808,158</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>71,417,664 / 126,808,158</td>
<td style='text-align:right;border:1px solid red'>56%</td>
<td style='text-align:right;border:1px solid red'>24,761,566 / 126,808,158</td>
<td style='text-align:right;border:1px solid red'>19%</td>
<td style='text-align:right;border:1px solid red'>112,171,241 / 126,808,158</td>
<td style='text-align:right;border:1px solid red'>88%</td>
<td style='text-align:right;border:1px solid red'>1.18</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;12</td>
<td style='text-align:right;border:1px solid blue'>29,688,437</td>
<td style='text-align:right;border:1px solid blue'>101,371</td>
<td style='text-align:right;border:1px solid blue'>613</td>
<td style='text-align:right;border:1px solid blue'>589,057</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>95</td>
<td style='text-align:right;border:1px solid blue'>77.097%</td>
<td style='text-align:right;border:1px solid blue'>45,552</td>
<td style='text-align:right;border:1px solid blue'>8,437</td>
<td style='text-align:right;border:1px solid blue'>36,982</td>
<td style='text-align:right;border:1px solid blue'>78,774</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>101,371 / 62,154,172</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>29,688,437 / 62,154,172</td>
<td style='text-align:right;border:1px solid blue'>47%</td>
<td style='text-align:right;border:1px solid blue'>688,366 / 62,154,172</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>45,377,213 / 62,154,172</td>
<td style='text-align:right;border:1px solid blue'>73%</td>
<td style='text-align:right;border:1px solid blue'>1.58</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;11</td>
<td style='text-align:right;border:1px solid red'>6,874,532</td>
<td style='text-align:right;border:1px solid red'>290,510</td>
<td style='text-align:right;border:1px solid red'>67</td>
<td style='text-align:right;border:1px solid red'>33,763</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>63</td>
<td style='text-align:right;border:1px solid red'>99.381%</td>
<td style='text-align:right;border:1px solid red'>45,584</td>
<td style='text-align:right;border:1px solid red'>8,465</td>
<td style='text-align:right;border:1px solid red'>36,984</td>
<td style='text-align:right;border:1px solid red'>78,776</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1,204,917</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>290,510 / 11,795,318</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>6,874,532 / 11,795,318</td>
<td style='text-align:right;border:1px solid red'>58%</td>
<td style='text-align:right;border:1px solid red'>1,115,615 / 11,795,318</td>
<td style='text-align:right;border:1px solid red'>9%</td>
<td style='text-align:right;border:1px solid red'>10,065,053 / 11,795,318</td>
<td style='text-align:right;border:1px solid red'>85%</td>
<td style='text-align:right;border:1px solid red'>1.25</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;10</td>
<td style='text-align:right;border:1px solid blue'>3,237,190</td>
<td style='text-align:right;border:1px solid blue'>27,633</td>
<td style='text-align:right;border:1px solid blue'>221</td>
<td style='text-align:right;border:1px solid blue'>70,465</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>68.092%</td>
<td style='text-align:right;border:1px solid blue'>45,625</td>
<td style='text-align:right;border:1px solid blue'>8,493</td>
<td style='text-align:right;border:1px solid blue'>36,997</td>
<td style='text-align:right;border:1px solid blue'>78,833</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>27,633 / 6,107,825</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>3,237,190 / 6,107,825</td>
<td style='text-align:right;border:1px solid blue'>53%</td>
<td style='text-align:right;border:1px solid blue'>22,356 / 6,107,825</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>4,308,793 / 6,107,825</td>
<td style='text-align:right;border:1px solid blue'>71%</td>
<td style='text-align:right;border:1px solid blue'>1.63</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;9</td>
<td style='text-align:right;border:1px solid red'>354,647</td>
<td style='text-align:right;border:1px solid red'>33,181</td>
<td style='text-align:right;border:1px solid red'>12</td>
<td style='text-align:right;border:1px solid red'>4,635</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>98.864%</td>
<td style='text-align:right;border:1px solid red'>45,628</td>
<td style='text-align:right;border:1px solid red'>8,495</td>
<td style='text-align:right;border:1px solid red'>36,998</td>
<td style='text-align:right;border:1px solid red'>78,835</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>211,468</td>
<td style='text-align:right;border:1px solid red'>3%</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>33,181 / 553,399</td>
<td style='text-align:right;border:1px solid red'>5%</td>
<td style='text-align:right;border:1px solid red'>354,647 / 553,399</td>
<td style='text-align:right;border:1px solid red'>64%</td>
<td style='text-align:right;border:1px solid red'>25,911 / 553,399</td>
<td style='text-align:right;border:1px solid red'>4%</td>
<td style='text-align:right;border:1px solid red'>446,454 / 553,399</td>
<td style='text-align:right;border:1px solid red'>81%</td>
<td style='text-align:right;border:1px solid red'>1.35</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;8</td>
<td style='text-align:right;border:1px solid blue'>210,473</td>
<td style='text-align:right;border:1px solid blue'>4,944</td>
<td style='text-align:right;border:1px solid blue'>64</td>
<td style='text-align:right;border:1px solid blue'>8,897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>64.935%</td>
<td style='text-align:right;border:1px solid blue'>45,631</td>
<td style='text-align:right;border:1px solid blue'>8,497</td>
<td style='text-align:right;border:1px solid blue'>36,998</td>
<td style='text-align:right;border:1px solid blue'>78,837</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>4,944 / 318,561</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>210,473 / 318,561</td>
<td style='text-align:right;border:1px solid blue'>66%</td>
<td style='text-align:right;border:1px solid blue'>131 / 318,561</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>236,960 / 318,561</td>
<td style='text-align:right;border:1px solid blue'>74%</td>
<td style='text-align:right;border:1px solid blue'>1.53</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;7</td>
<td style='text-align:right;border:1px solid red'>15,028</td>
<td style='text-align:right;border:1px solid red'>2,835</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>397</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>89.448%</td>
<td style='text-align:right;border:1px solid red'>45,632</td>
<td style='text-align:right;border:1px solid red'>8,497</td>
<td style='text-align:right;border:1px solid red'>36,998</td>
<td style='text-align:right;border:1px solid red'>78,837</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>26,388</td>
<td style='text-align:right;border:1px solid red'>8%</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>2,835 / 20,806</td>
<td style='text-align:right;border:1px solid red'>13%</td>
<td style='text-align:right;border:1px solid red'>15,028 / 20,806</td>
<td style='text-align:right;border:1px solid red'>72%</td>
<td style='text-align:right;border:1px solid red'>132 / 20,806</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>15,335 / 20,806</td>
<td style='text-align:right;border:1px solid red'>74%</td>
<td style='text-align:right;border:1px solid red'>1.55</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;6</td>
<td style='text-align:right;border:1px solid blue'>8,518</td>
<td style='text-align:right;border:1px solid blue'>670</td>
<td style='text-align:right;border:1px solid blue'>18</td>
<td style='text-align:right;border:1px solid blue'>316</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>56.569%</td>
<td style='text-align:right;border:1px solid blue'>45,632</td>
<td style='text-align:right;border:1px solid blue'>8,497</td>
<td style='text-align:right;border:1px solid blue'>36,998</td>
<td style='text-align:right;border:1px solid blue'>78,837</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>670 / 12,369</td>
<td style='text-align:right;border:1px solid blue'>5%</td>
<td style='text-align:right;border:1px solid blue'>8,518 / 12,369</td>
<td style='text-align:right;border:1px solid blue'>68%</td>
<td style='text-align:right;border:1px solid blue'>0 / 12,369</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9,575 / 12,369</td>
<td style='text-align:right;border:1px solid blue'>77%</td>
<td style='text-align:right;border:1px solid blue'>1.39</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;5</td>
<td style='text-align:right;border:1px solid red'>950</td>
<td style='text-align:right;border:1px solid red'>230</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>54</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>29.287%</td>
<td style='text-align:right;border:1px solid red'>45,632</td>
<td style='text-align:right;border:1px solid red'>8,497</td>
<td style='text-align:right;border:1px solid red'>36,998</td>
<td style='text-align:right;border:1px solid red'>78,837</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>277</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>230 / 1,348</td>
<td style='text-align:right;border:1px solid red'>17%</td>
<td style='text-align:right;border:1px solid red'>950 / 1,348</td>
<td style='text-align:right;border:1px solid red'>70%</td>
<td style='text-align:right;border:1px solid red'>0 / 1,348</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>1,226 / 1,348</td>
<td style='text-align:right;border:1px solid red'>91%</td>
<td style='text-align:right;border:1px solid red'>1.15</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;4</td>
<td style='text-align:right;border:1px solid blue'>370</td>
<td style='text-align:right;border:1px solid blue'>70</td>
<td style='text-align:right;border:1px solid blue'>10</td>
<td style='text-align:right;border:1px solid blue'>67</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>45,632</td>
<td style='text-align:right;border:1px solid blue'>8,498</td>
<td style='text-align:right;border:1px solid blue'>36,998</td>
<td style='text-align:right;border:1px solid blue'>78,837</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>70 / 720</td>
<td style='text-align:right;border:1px solid blue'>9%</td>
<td style='text-align:right;border:1px solid blue'>370 / 720</td>
<td style='text-align:right;border:1px solid blue'>51%</td>
<td style='text-align:right;border:1px solid blue'>0 / 720</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>699 / 720</td>
<td style='text-align:right;border:1px solid blue'>97%</td>
<td style='text-align:right;border:1px solid blue'>1.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;3</td>
<td style='text-align:right;border:1px solid red'>52</td>
<td style='text-align:right;border:1px solid red'>12</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>45,633</td>
<td style='text-align:right;border:1px solid red'>8,498</td>
<td style='text-align:right;border:1px solid red'>36,998</td>
<td style='text-align:right;border:1px solid red'>78,837</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>12 / 63</td>
<td style='text-align:right;border:1px solid red'>19%</td>
<td style='text-align:right;border:1px solid red'>52 / 63</td>
<td style='text-align:right;border:1px solid red'>82%</td>
<td style='text-align:right;border:1px solid red'>0 / 63</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>63 / 63</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;2</td>
<td style='text-align:right;border:1px solid blue'>10</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>45,633</td>
<td style='text-align:right;border:1px solid blue'>8,498</td>
<td style='text-align:right;border:1px solid blue'>36,998</td>
<td style='text-align:right;border:1px solid blue'>78,837</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>6 / 22</td>
<td style='text-align:right;border:1px solid blue'>27%</td>
<td style='text-align:right;border:1px solid blue'>10 / 22</td>
<td style='text-align:right;border:1px solid blue'>45%</td>
<td style='text-align:right;border:1px solid blue'>0 / 22</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>22 / 22</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;1</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>45,633</td>
<td style='text-align:right;border:1px solid red'>8,498</td>
<td style='text-align:right;border:1px solid red'>36,998</td>
<td style='text-align:right;border:1px solid red'>78,837</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>9%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1 / 3</td>
<td style='text-align:right;border:1px solid red'>33%</td>
<td style='text-align:right;border:1px solid red'>3 / 3</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>0 / 3</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>3 / 3</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;0</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>45,633</td>
<td style='text-align:right;border:1px solid blue'>8,498</td>
<td style='text-align:right;border:1px solid blue'>36,998</td>
<td style='text-align:right;border:1px solid blue'>78,837</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1 / 3</td>
<td style='text-align:right;border:1px solid blue'>33%</td>
<td style='text-align:right;border:1px solid blue'>3 / 3</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 3</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>3 / 3</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
</table>

#### Sample boards

![Sample boards](images/halma-X9Y9Army10Rule4_32_backtrack.svg)

