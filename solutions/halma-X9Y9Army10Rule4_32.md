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
<tr><th style='text-align:left'>Main memory</th><td>16.740 GB (15.590 GiB)</td></tr>
<tr><th style='text-align:left'>Swap space</th><td>250.058 GB (232.885 GiB)</td></tr>
<tr><th style='text-align:left'>Logical CPUs</th><td>8 x Intel(R) Xeon(R) CPU E3-1230 V2 @ 3.30GHz</td></tr>
<tr><th style='text-align:left'>Threads</th><td>8</td></tr>
<tr><th style='text-align:left'>Start</th><td>2026-12-31 04:21:59 +0100</td></tr>
<tr><th style='text-align:left'>Stop</th><td>2026-12-31 04:41:12 +0100</td></tr>
<tr><th style='text-align:left'>Commit id</th><td>ed9243feb6af3fa2b551d9dc820d96ed89e9a370</td></tr>
<tr><th style='text-align:left'>Commit time</th><td>2026-12-31 01:15:47 +0100</td></tr>
<tr><th style='text-align:left'>Compiler</th><td>GCC 14.2.0</td></tr>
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
<span style='color:red'>🔴&nbsp;f6-d6</span>,
<span style='color:blue'>🔵&nbsp;e2-e4-g4-g6-i6</span>,
<span style='color:red'>🔴&nbsp;d6-d5</span>,
<span style='color:blue'>🔵&nbsp;b2-b4-d4-d6-f6-f8-h8</span>,
<span style='color:red'>🔴&nbsp;i9-g9-e9</span>,
<span style='color:blue'>🔵&nbsp;c3-c5-e5-e7-g7-g9-i9</span>,
<span style='color:red'>🔴&nbsp;f4-e4</span>,
<span style='color:blue'>🔵&nbsp;e3-e5-e7-g7-g9</span>,
<span style='color:red'>🔴&nbsp;i7-i5</span>,
<span style='color:blue'>🔵&nbsp;a3-c3-c5-e5-e7-g7-i7</span>

![The positions of the game](images/halma-X9Y9Army10Rule4_32.svg)

### Solve (1,151 seconds)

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
<th>Army<br/>front<br/>inserts</th>
<th>Army<br/>front<br/>ratio</th>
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
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>169</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>5 / 14</td>
<td style='text-align:right;border:1px solid red'>35</td>
<td style='text-align:right;border:1px solid red'>7 / 9</td>
<td style='text-align:right;border:1px solid red'>77%</td>
<td style='text-align:right;border:1px solid red'>7 / 14</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>0 / 14</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9 / 9</td>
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
<td style='text-align:right;border:1px solid blue'>0.660%</td>
<td style='text-align:right;border:1px solid blue'>171</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>7 / 14</td>
<td style='text-align:right;border:1px solid blue'>50</td>
<td style='text-align:right;border:1px solid blue'>7 / 7</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>98 / 98</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 98</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>7 / 7</td>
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
<td style='text-align:right;border:1px solid red'>0.025%</td>
<td style='text-align:right;border:1px solid red'>171</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>995 / 1,442</td>
<td style='text-align:right;border:1px solid red'>69</td>
<td style='text-align:right;border:1px solid red'>67 / 447</td>
<td style='text-align:right;border:1px solid red'>14%</td>
<td style='text-align:right;border:1px solid red'>910 / 1,442</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>0 / 1,442</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>432 / 447</td>
<td style='text-align:right;border:1px solid red'>97%</td>
<td style='text-align:right;border:1px solid red'>1.07</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;28</td>
<td style='text-align:right;border:1px solid blue'>10,089</td>
<td style='text-align:right;border:1px solid blue'>81</td>
<td style='text-align:right;border:1px solid blue'>124</td>
<td style='text-align:right;border:1px solid blue'>130</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>24.366%</td>
<td style='text-align:right;border:1px solid blue'>174</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>28 / 122</td>
<td style='text-align:right;border:1px solid blue'>22</td>
<td style='text-align:right;border:1px solid blue'>81 / 94</td>
<td style='text-align:right;border:1px solid blue'>86%</td>
<td style='text-align:right;border:1px solid blue'>10,089 / 10,089</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 10,089</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>91 / 94</td>
<td style='text-align:right;border:1px solid blue'>97%</td>
<td style='text-align:right;border:1px solid blue'>1.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;27</td>
<td style='text-align:right;border:1px solid red'>78,606</td>
<td style='text-align:right;border:1px solid red'>510</td>
<td style='text-align:right;border:1px solid red'>970</td>
<td style='text-align:right;border:1px solid red'>2,121</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>37.234%</td>
<td style='text-align:right;border:1px solid red'>174</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>81,632 / 164,612</td>
<td style='text-align:right;border:1px solid red'>49</td>
<td style='text-align:right;border:1px solid red'>510 / 82,980</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>78,606 / 164,612</td>
<td style='text-align:right;border:1px solid red'>47%</td>
<td style='text-align:right;border:1px solid red'>0 / 164,612</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>61,691 / 82,980</td>
<td style='text-align:right;border:1px solid red'>74%</td>
<td style='text-align:right;border:1px solid red'>1.45</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;26</td>
<td style='text-align:right;border:1px solid blue'>643,416</td>
<td style='text-align:right;border:1px solid blue'>640</td>
<td style='text-align:right;border:1px solid blue'>1,005</td>
<td style='text-align:right;border:1px solid blue'>1,014</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>49.240%</td>
<td style='text-align:right;border:1px solid blue'>179</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>250 / 1,628</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>640 / 1,378</td>
<td style='text-align:right;border:1px solid blue'>46%</td>
<td style='text-align:right;border:1px solid blue'>643,416 / 643,416</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 643,416</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,096 / 1,378</td>
<td style='text-align:right;border:1px solid blue'>80%</td>
<td style='text-align:right;border:1px solid blue'>1.37</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;25</td>
<td style='text-align:right;border:1px solid red'>4,249,671</td>
<td style='text-align:right;border:1px solid red'>3,365</td>
<td style='text-align:right;border:1px solid red'>6,640</td>
<td style='text-align:right;border:1px solid red'>17,477</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>76.330%</td>
<td style='text-align:right;border:1px solid red'>187</td>
<td style='text-align:right;border:1px solid red'>17</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>9,120,981 / 11,088,299</td>
<td style='text-align:right;border:1px solid red'>82</td>
<td style='text-align:right;border:1px solid red'>3,365 / 1,967,318</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>4,249,671 / 11,088,299</td>
<td style='text-align:right;border:1px solid red'>38%</td>
<td style='text-align:right;border:1px solid red'>0 / 11,088,299</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>1,556,286 / 1,967,318</td>
<td style='text-align:right;border:1px solid red'>79%</td>
<td style='text-align:right;border:1px solid red'>1.35</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;24</td>
<td style='text-align:right;border:1px solid blue'>26,883,173</td>
<td style='text-align:right;border:1px solid blue'>4,083</td>
<td style='text-align:right;border:1px solid blue'>6,584</td>
<td style='text-align:right;border:1px solid blue'>6,698</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>87.401%</td>
<td style='text-align:right;border:1px solid blue'>415</td>
<td style='text-align:right;border:1px solid blue'>235</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>3,016 / 13,688</td>
<td style='text-align:right;border:1px solid blue'>22</td>
<td style='text-align:right;border:1px solid blue'>4,083 / 10,672</td>
<td style='text-align:right;border:1px solid blue'>38%</td>
<td style='text-align:right;border:1px solid blue'>26,883,173 / 26,883,173</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 26,883,173</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>7,064 / 10,672</td>
<td style='text-align:right;border:1px solid blue'>66%</td>
<td style='text-align:right;border:1px solid blue'>1.73</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;23</td>
<td style='text-align:right;border:1px solid red'>140,891,532</td>
<td style='text-align:right;border:1px solid red'>20,087</td>
<td style='text-align:right;border:1px solid red'>34,506</td>
<td style='text-align:right;border:1px solid red'>120,647</td>
<td style='text-align:right;border:1px solid red'>23</td>
<td style='text-align:right;border:1px solid red'>167</td>
<td style='text-align:right;border:1px solid red'>87.953%</td>
<td style='text-align:right;border:1px solid red'>940</td>
<td style='text-align:right;border:1px solid red'>53</td>
<td style='text-align:right;border:1px solid red'>644</td>
<td style='text-align:right;border:1px solid red'>4,474</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>133,305</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>303,072,063 / 429,281,840</td>
<td style='text-align:right;border:1px solid red'>70</td>
<td style='text-align:right;border:1px solid red'>20,087 / 126,209,777</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>140,891,532 / 429,281,840</td>
<td style='text-align:right;border:1px solid red'>32%</td>
<td style='text-align:right;border:1px solid red'>0 / 429,281,840</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>91,868,656 / 126,209,777</td>
<td style='text-align:right;border:1px solid red'>73%</td>
<td style='text-align:right;border:1px solid red'>1.53</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;22</td>
<td style='text-align:right;border:1px solid blue'>185,336,839</td>
<td style='text-align:right;border:1px solid blue'>18,300</td>
<td style='text-align:right;border:1px solid blue'>10,127</td>
<td style='text-align:right;border:1px solid blue'>38,587</td>
<td style='text-align:right;border:1px solid blue'>65</td>
<td style='text-align:right;border:1px solid blue'>513</td>
<td style='text-align:right;border:1px solid blue'>98.618%</td>
<td style='text-align:right;border:1px solid blue'>1,646</td>
<td style='text-align:right;border:1px solid blue'>241</td>
<td style='text-align:right;border:1px solid blue'>1,300</td>
<td style='text-align:right;border:1px solid blue'>7,661</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>104,674</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>20,499 / 66,210</td>
<td style='text-align:right;border:1px solid blue'>30</td>
<td style='text-align:right;border:1px solid blue'>18,300 / 45,711</td>
<td style='text-align:right;border:1px solid blue'>40%</td>
<td style='text-align:right;border:1px solid blue'>185,336,839 / 185,336,839</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>23,503 / 185,336,839</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>29,940 / 45,711</td>
<td style='text-align:right;border:1px solid blue'>65%</td>
<td style='text-align:right;border:1px solid blue'>1.77</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;21</td>
<td style='text-align:right;border:1px solid red'>85,804,858</td>
<td style='text-align:right;border:1px solid red'>140,782</td>
<td style='text-align:right;border:1px solid red'>4,688</td>
<td style='text-align:right;border:1px solid red'>446,076</td>
<td style='text-align:right;border:1px solid red'>179</td>
<td style='text-align:right;border:1px solid red'>1,433</td>
<td style='text-align:right;border:1px solid red'>99.660%</td>
<td style='text-align:right;border:1px solid red'>662</td>
<td style='text-align:right;border:1px solid red'>204</td>
<td style='text-align:right;border:1px solid red'>274</td>
<td style='text-align:right;border:1px solid red'>1,767</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>182,376,983 / 249,409,720</td>
<td style='text-align:right;border:1px solid red'>73</td>
<td style='text-align:right;border:1px solid red'>140,782 / 67,032,737</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>85,804,858 / 249,409,720</td>
<td style='text-align:right;border:1px solid red'>34%</td>
<td style='text-align:right;border:1px solid red'>411,923 / 249,409,720</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>59,802,839 / 67,032,737</td>
<td style='text-align:right;border:1px solid red'>89%</td>
<td style='text-align:right;border:1px solid red'>1.15</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;20</td>
<td style='text-align:right;border:1px solid blue'>106,753,757</td>
<td style='text-align:right;border:1px solid blue'>88,091</td>
<td style='text-align:right;border:1px solid blue'>1,211</td>
<td style='text-align:right;border:1px solid blue'>123,994</td>
<td style='text-align:right;border:1px solid blue'>54</td>
<td style='text-align:right;border:1px solid blue'>436</td>
<td style='text-align:right;border:1px solid blue'>99.315%</td>
<td style='text-align:right;border:1px solid blue'>1,040</td>
<td style='text-align:right;border:1px solid blue'>302</td>
<td style='text-align:right;border:1px solid blue'>603</td>
<td style='text-align:right;border:1px solid blue'>3,035</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>66,962 / 216,077</td>
<td style='text-align:right;border:1px solid blue'>30</td>
<td style='text-align:right;border:1px solid blue'>88,091 / 149,115</td>
<td style='text-align:right;border:1px solid blue'>59%</td>
<td style='text-align:right;border:1px solid blue'>106,753,757 / 106,753,757</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>2,420,992 / 106,753,757</td>
<td style='text-align:right;border:1px solid blue'>2%</td>
<td style='text-align:right;border:1px solid blue'>88,245 / 149,115</td>
<td style='text-align:right;border:1px solid blue'>59%</td>
<td style='text-align:right;border:1px solid blue'>2.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;19</td>
<td style='text-align:right;border:1px solid red'>96,557,208</td>
<td style='text-align:right;border:1px solid red'>421,318</td>
<td style='text-align:right;border:1px solid red'>1,096</td>
<td style='text-align:right;border:1px solid red'>352,599</td>
<td style='text-align:right;border:1px solid red'>140</td>
<td style='text-align:right;border:1px solid red'>1,122</td>
<td style='text-align:right;border:1px solid red'>99.707%</td>
<td style='text-align:right;border:1px solid red'>729</td>
<td style='text-align:right;border:1px solid red'>375</td>
<td style='text-align:right;border:1px solid red'>155</td>
<td style='text-align:right;border:1px solid red'>1,110</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>156,175,693 / 192,141,703</td>
<td style='text-align:right;border:1px solid red'>81</td>
<td style='text-align:right;border:1px solid red'>421,318 / 35,966,010</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>96,557,208 / 192,141,703</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>14,599,741 / 192,141,703</td>
<td style='text-align:right;border:1px solid red'>7%</td>
<td style='text-align:right;border:1px solid red'>31,133,937 / 35,966,010</td>
<td style='text-align:right;border:1px solid red'>87%</td>
<td style='text-align:right;border:1px solid red'>1.21</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;18</td>
<td style='text-align:right;border:1px solid blue'>170,650,785</td>
<td style='text-align:right;border:1px solid blue'>244,018</td>
<td style='text-align:right;border:1px solid blue'>699</td>
<td style='text-align:right;border:1px solid blue'>67,521</td>
<td style='text-align:right;border:1px solid blue'>59</td>
<td style='text-align:right;border:1px solid blue'>471</td>
<td style='text-align:right;border:1px solid blue'>99.303%</td>
<td style='text-align:right;border:1px solid blue'>1,530</td>
<td style='text-align:right;border:1px solid blue'>750</td>
<td style='text-align:right;border:1px solid blue'>636</td>
<td style='text-align:right;border:1px solid blue'>3,789</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>315,758 / 744,721</td>
<td style='text-align:right;border:1px solid blue'>42</td>
<td style='text-align:right;border:1px solid blue'>244,018 / 428,963</td>
<td style='text-align:right;border:1px solid blue'>56%</td>
<td style='text-align:right;border:1px solid blue'>170,650,785 / 170,650,785</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>23,091,589 / 170,650,785</td>
<td style='text-align:right;border:1px solid blue'>13%</td>
<td style='text-align:right;border:1px solid blue'>269,407 / 428,963</td>
<td style='text-align:right;border:1px solid blue'>63%</td>
<td style='text-align:right;border:1px solid blue'>1.87</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;17</td>
<td style='text-align:right;border:1px solid red'>147,052,997</td>
<td style='text-align:right;border:1px solid red'>1,133,534</td>
<td style='text-align:right;border:1px solid red'>602</td>
<td style='text-align:right;border:1px solid red'>210,099</td>
<td style='text-align:right;border:1px solid red'>254</td>
<td style='text-align:right;border:1px solid red'>2,028</td>
<td style='text-align:right;border:1px solid red'>99.668%</td>
<td style='text-align:right;border:1px solid red'>1,209</td>
<td style='text-align:right;border:1px solid red'>509</td>
<td style='text-align:right;border:1px solid red'>241</td>
<td style='text-align:right;border:1px solid red'>1,464</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>245,973,624 / 296,906,524</td>
<td style='text-align:right;border:1px solid red'>82</td>
<td style='text-align:right;border:1px solid red'>1,133,534 / 50,932,900</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>147,052,997 / 296,906,524</td>
<td style='text-align:right;border:1px solid red'>49%</td>
<td style='text-align:right;border:1px solid red'>51,667,745 / 296,906,524</td>
<td style='text-align:right;border:1px solid red'>17%</td>
<td style='text-align:right;border:1px solid red'>42,580,896 / 50,932,900</td>
<td style='text-align:right;border:1px solid red'>84%</td>
<td style='text-align:right;border:1px solid red'>1.27</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;16</td>
<td style='text-align:right;border:1px solid blue'>161,175,349</td>
<td style='text-align:right;border:1px solid blue'>310,498</td>
<td style='text-align:right;border:1px solid blue'>519</td>
<td style='text-align:right;border:1px solid blue'>152,539</td>
<td style='text-align:right;border:1px solid blue'>70</td>
<td style='text-align:right;border:1px solid blue'>559</td>
<td style='text-align:right;border:1px solid blue'>99.016%</td>
<td style='text-align:right;border:1px solid blue'>1,651</td>
<td style='text-align:right;border:1px solid blue'>664</td>
<td style='text-align:right;border:1px solid blue'>684</td>
<td style='text-align:right;border:1px solid blue'>3,020</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>541,245 / 1,143,229</td>
<td style='text-align:right;border:1px solid blue'>47</td>
<td style='text-align:right;border:1px solid blue'>310,498 / 601,984</td>
<td style='text-align:right;border:1px solid blue'>51%</td>
<td style='text-align:right;border:1px solid blue'>161,175,349 / 161,175,349</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>20,145,581 / 161,175,349</td>
<td style='text-align:right;border:1px solid blue'>12%</td>
<td style='text-align:right;border:1px solid blue'>385,001 / 601,984</td>
<td style='text-align:right;border:1px solid blue'>64%</td>
<td style='text-align:right;border:1px solid blue'>1.84</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;15</td>
<td style='text-align:right;border:1px solid red'>67,438,161</td>
<td style='text-align:right;border:1px solid red'>1,632,546</td>
<td style='text-align:right;border:1px solid red'>217</td>
<td style='text-align:right;border:1px solid red'>244,241</td>
<td style='text-align:right;border:1px solid red'>179</td>
<td style='text-align:right;border:1px solid red'>1,431</td>
<td style='text-align:right;border:1px solid red'>99.684%</td>
<td style='text-align:right;border:1px solid red'>1,179</td>
<td style='text-align:right;border:1px solid red'>247</td>
<td style='text-align:right;border:1px solid red'>211</td>
<td style='text-align:right;border:1px solid red'>1,164</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>105,664,532 / 128,943,829</td>
<td style='text-align:right;border:1px solid red'>81</td>
<td style='text-align:right;border:1px solid red'>1,632,546 / 23,279,297</td>
<td style='text-align:right;border:1px solid red'>7%</td>
<td style='text-align:right;border:1px solid red'>67,438,161 / 128,943,829</td>
<td style='text-align:right;border:1px solid red'>52%</td>
<td style='text-align:right;border:1px solid red'>19,349,528 / 128,943,829</td>
<td style='text-align:right;border:1px solid red'>15%</td>
<td style='text-align:right;border:1px solid red'>18,109,163 / 23,279,297</td>
<td style='text-align:right;border:1px solid red'>78%</td>
<td style='text-align:right;border:1px solid red'>1.43</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;14</td>
<td style='text-align:right;border:1px solid blue'>65,989,631</td>
<td style='text-align:right;border:1px solid blue'>215,953</td>
<td style='text-align:right;border:1px solid blue'>305</td>
<td style='text-align:right;border:1px solid blue'>207,438</td>
<td style='text-align:right;border:1px solid blue'>27</td>
<td style='text-align:right;border:1px solid blue'>217</td>
<td style='text-align:right;border:1px solid blue'>99.252%</td>
<td style='text-align:right;border:1px solid blue'>1,282</td>
<td style='text-align:right;border:1px solid blue'>369</td>
<td style='text-align:right;border:1px solid blue'>315</td>
<td style='text-align:right;border:1px solid blue'>1,525</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>369,579 / 798,564</td>
<td style='text-align:right;border:1px solid blue'>46</td>
<td style='text-align:right;border:1px solid blue'>215,953 / 428,985</td>
<td style='text-align:right;border:1px solid blue'>50%</td>
<td style='text-align:right;border:1px solid blue'>65,989,631 / 65,989,631</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>4,893,249 / 65,989,631</td>
<td style='text-align:right;border:1px solid blue'>7%</td>
<td style='text-align:right;border:1px solid blue'>276,857 / 428,985</td>
<td style='text-align:right;border:1px solid blue'>65%</td>
<td style='text-align:right;border:1px solid blue'>1.85</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;13</td>
<td style='text-align:right;border:1px solid red'>18,693,644</td>
<td style='text-align:right;border:1px solid red'>1,133,498</td>
<td style='text-align:right;border:1px solid red'>86</td>
<td style='text-align:right;border:1px solid red'>225,198</td>
<td style='text-align:right;border:1px solid red'>67</td>
<td style='text-align:right;border:1px solid red'>536</td>
<td style='text-align:right;border:1px solid red'>99.693%</td>
<td style='text-align:right;border:1px solid red'>1,175</td>
<td style='text-align:right;border:1px solid red'>73</td>
<td style='text-align:right;border:1px solid red'>207</td>
<td style='text-align:right;border:1px solid red'>1,060</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>26,169,065 / 33,977,842</td>
<td style='text-align:right;border:1px solid red'>77</td>
<td style='text-align:right;border:1px solid red'>1,133,498 / 7,808,777</td>
<td style='text-align:right;border:1px solid red'>14%</td>
<td style='text-align:right;border:1px solid red'>18,693,644 / 33,977,842</td>
<td style='text-align:right;border:1px solid red'>55%</td>
<td style='text-align:right;border:1px solid red'>3,567,492 / 33,977,842</td>
<td style='text-align:right;border:1px solid red'>10%</td>
<td style='text-align:right;border:1px solid red'>5,758,627 / 7,808,777</td>
<td style='text-align:right;border:1px solid red'>74%</td>
<td style='text-align:right;border:1px solid red'>1.52</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;12</td>
<td style='text-align:right;border:1px solid blue'>19,124,136</td>
<td style='text-align:right;border:1px solid blue'>93,530</td>
<td style='text-align:right;border:1px solid blue'>204</td>
<td style='text-align:right;border:1px solid blue'>75,524</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>60</td>
<td style='text-align:right;border:1px solid blue'>98.648%</td>
<td style='text-align:right;border:1px solid blue'>1,194</td>
<td style='text-align:right;border:1px solid blue'>114</td>
<td style='text-align:right;border:1px solid blue'>226</td>
<td style='text-align:right;border:1px solid blue'>1,148</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>126,639 / 303,517</td>
<td style='text-align:right;border:1px solid blue'>41</td>
<td style='text-align:right;border:1px solid blue'>93,530 / 176,878</td>
<td style='text-align:right;border:1px solid blue'>52%</td>
<td style='text-align:right;border:1px solid blue'>19,124,136 / 19,124,136</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>787,953 / 19,124,136</td>
<td style='text-align:right;border:1px solid blue'>4%</td>
<td style='text-align:right;border:1px solid blue'>110,462 / 176,878</td>
<td style='text-align:right;border:1px solid blue'>62%</td>
<td style='text-align:right;border:1px solid blue'>1.93</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;11</td>
<td style='text-align:right;border:1px solid red'>1,908,201</td>
<td style='text-align:right;border:1px solid red'>348,628</td>
<td style='text-align:right;border:1px solid red'>20</td>
<td style='text-align:right;border:1px solid red'>29,304</td>
<td style='text-align:right;border:1px solid red'>15</td>
<td style='text-align:right;border:1px solid red'>126</td>
<td style='text-align:right;border:1px solid red'>99.405%</td>
<td style='text-align:right;border:1px solid red'>1,172</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>204</td>
<td style='text-align:right;border:1px solid red'>1,039</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>2,045,037 / 3,107,967</td>
<td style='text-align:right;border:1px solid red'>65</td>
<td style='text-align:right;border:1px solid red'>348,628 / 1,062,930</td>
<td style='text-align:right;border:1px solid red'>32%</td>
<td style='text-align:right;border:1px solid red'>1,908,201 / 3,107,967</td>
<td style='text-align:right;border:1px solid red'>61%</td>
<td style='text-align:right;border:1px solid red'>99,403 / 3,107,967</td>
<td style='text-align:right;border:1px solid red'>3%</td>
<td style='text-align:right;border:1px solid red'>702,768 / 1,062,930</td>
<td style='text-align:right;border:1px solid red'>66%</td>
<td style='text-align:right;border:1px solid red'>1.77</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;10</td>
<td style='text-align:right;border:1px solid blue'>2,312,632</td>
<td style='text-align:right;border:1px solid blue'>24,616</td>
<td style='text-align:right;border:1px solid blue'>93</td>
<td style='text-align:right;border:1px solid blue'>17,011</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>90.156%</td>
<td style='text-align:right;border:1px solid blue'>1,166</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>198</td>
<td style='text-align:right;border:1px solid blue'>1,042</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>24,060 / 68,475</td>
<td style='text-align:right;border:1px solid blue'>35</td>
<td style='text-align:right;border:1px solid blue'>24,616 / 44,415</td>
<td style='text-align:right;border:1px solid blue'>55%</td>
<td style='text-align:right;border:1px solid blue'>2,312,632 / 2,312,632</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>46,102 / 2,312,632</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>27,429 / 44,415</td>
<td style='text-align:right;border:1px solid blue'>62%</td>
<td style='text-align:right;border:1px solid blue'>1.94</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;9</td>
<td style='text-align:right;border:1px solid red'>105,622</td>
<td style='text-align:right;border:1px solid red'>36,721</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>7,649</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>15</td>
<td style='text-align:right;border:1px solid red'>97.666%</td>
<td style='text-align:right;border:1px solid red'>1,164</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>197</td>
<td style='text-align:right;border:1px solid red'>1,041</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>70,095 / 151,163</td>
<td style='text-align:right;border:1px solid red'>46</td>
<td style='text-align:right;border:1px solid red'>36,721 / 81,068</td>
<td style='text-align:right;border:1px solid red'>45%</td>
<td style='text-align:right;border:1px solid red'>105,622 / 151,163</td>
<td style='text-align:right;border:1px solid red'>69%</td>
<td style='text-align:right;border:1px solid red'>2,611 / 151,163</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>50,726 / 81,068</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>1.85</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;8</td>
<td style='text-align:right;border:1px solid blue'>106,575</td>
<td style='text-align:right;border:1px solid blue'>4,105</td>
<td style='text-align:right;border:1px solid blue'>25</td>
<td style='text-align:right;border:1px solid blue'>3,147</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>36.188%</td>
<td style='text-align:right;border:1px solid blue'>1,161</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>193</td>
<td style='text-align:right;border:1px solid blue'>1,042</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>2,488 / 9,538</td>
<td style='text-align:right;border:1px solid blue'>26</td>
<td style='text-align:right;border:1px solid blue'>4,105 / 7,050</td>
<td style='text-align:right;border:1px solid blue'>58%</td>
<td style='text-align:right;border:1px solid blue'>106,575 / 106,575</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1,107 / 106,575</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>4,484 / 7,050</td>
<td style='text-align:right;border:1px solid blue'>64%</td>
<td style='text-align:right;border:1px solid blue'>1.81</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;7</td>
<td style='text-align:right;border:1px solid red'>7,223</td>
<td style='text-align:right;border:1px solid red'>3,611</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>602</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>77.146%</td>
<td style='text-align:right;border:1px solid red'>1,161</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>193</td>
<td style='text-align:right;border:1px solid red'>1,040</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>2,879 / 9,196</td>
<td style='text-align:right;border:1px solid red'>31</td>
<td style='text-align:right;border:1px solid red'>3,611 / 6,317</td>
<td style='text-align:right;border:1px solid red'>57%</td>
<td style='text-align:right;border:1px solid red'>7,223 / 9,196</td>
<td style='text-align:right;border:1px solid red'>78%</td>
<td style='text-align:right;border:1px solid red'>10 / 9,196</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>3,946 / 6,317</td>
<td style='text-align:right;border:1px solid red'>62%</td>
<td style='text-align:right;border:1px solid red'>1.88</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;6</td>
<td style='text-align:right;border:1px solid blue'>5,392</td>
<td style='text-align:right;border:1px solid blue'>425</td>
<td style='text-align:right;border:1px solid blue'>12</td>
<td style='text-align:right;border:1px solid blue'>306</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>24.870%</td>
<td style='text-align:right;border:1px solid blue'>999</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>192</td>
<td style='text-align:right;border:1px solid blue'>1,039</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>229 / 879</td>
<td style='text-align:right;border:1px solid blue'>26</td>
<td style='text-align:right;border:1px solid blue'>425 / 650</td>
<td style='text-align:right;border:1px solid blue'>65%</td>
<td style='text-align:right;border:1px solid blue'>5,392 / 5,392</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>4 / 5,392</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>532 / 650</td>
<td style='text-align:right;border:1px solid blue'>82%</td>
<td style='text-align:right;border:1px solid blue'>1.32</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;5</td>
<td style='text-align:right;border:1px solid red'>328</td>
<td style='text-align:right;border:1px solid red'>247</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>81</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>82.562%</td>
<td style='text-align:right;border:1px solid red'>999</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>192</td>
<td style='text-align:right;border:1px solid red'>1,039</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>82 / 371</td>
<td style='text-align:right;border:1px solid red'>22</td>
<td style='text-align:right;border:1px solid red'>247 / 289</td>
<td style='text-align:right;border:1px solid red'>85%</td>
<td style='text-align:right;border:1px solid red'>328 / 371</td>
<td style='text-align:right;border:1px solid red'>88%</td>
<td style='text-align:right;border:1px solid red'>0 / 371</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>265 / 289</td>
<td style='text-align:right;border:1px solid red'>92%</td>
<td style='text-align:right;border:1px solid red'>1.10</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;4</td>
<td style='text-align:right;border:1px solid blue'>198</td>
<td style='text-align:right;border:1px solid blue'>43</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>26</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>3.486%</td>
<td style='text-align:right;border:1px solid blue'>955</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>192</td>
<td style='text-align:right;border:1px solid blue'>1,039</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>22 / 79</td>
<td style='text-align:right;border:1px solid blue'>27</td>
<td style='text-align:right;border:1px solid blue'>43 / 57</td>
<td style='text-align:right;border:1px solid blue'>75%</td>
<td style='text-align:right;border:1px solid blue'>198 / 198</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 198</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>57 / 57</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;3</td>
<td style='text-align:right;border:1px solid red'>46</td>
<td style='text-align:right;border:1px solid red'>27</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>19</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>49.265%</td>
<td style='text-align:right;border:1px solid red'>955</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>192</td>
<td style='text-align:right;border:1px solid red'>1,039</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>23 / 53</td>
<td style='text-align:right;border:1px solid red'>43</td>
<td style='text-align:right;border:1px solid red'>27 / 30</td>
<td style='text-align:right;border:1px solid red'>90%</td>
<td style='text-align:right;border:1px solid red'>46 / 53</td>
<td style='text-align:right;border:1px solid red'>86%</td>
<td style='text-align:right;border:1px solid red'>0 / 53</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>30 / 30</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;2</td>
<td style='text-align:right;border:1px solid blue'>33</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>36.647%</td>
<td style='text-align:right;border:1px solid blue'>955</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>192</td>
<td style='text-align:right;border:1px solid blue'>1,039</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>7 / 15</td>
<td style='text-align:right;border:1px solid blue'>46</td>
<td style='text-align:right;border:1px solid blue'>7 / 8</td>
<td style='text-align:right;border:1px solid blue'>87%</td>
<td style='text-align:right;border:1px solid blue'>33 / 33</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 33</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>8 / 8</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;1</td>
<td style='text-align:right;border:1px solid red'>46</td>
<td style='text-align:right;border:1px solid red'>26</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>24</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>56.387%</td>
<td style='text-align:right;border:1px solid red'>955</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>192</td>
<td style='text-align:right;border:1px solid red'>1,039</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>23 / 53</td>
<td style='text-align:right;border:1px solid red'>43</td>
<td style='text-align:right;border:1px solid red'>26 / 30</td>
<td style='text-align:right;border:1px solid red'>86%</td>
<td style='text-align:right;border:1px solid red'>46 / 53</td>
<td style='text-align:right;border:1px solid red'>86%</td>
<td style='text-align:right;border:1px solid red'>0 / 53</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>30 / 30</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;0</td>
<td style='text-align:right;border:1px solid blue'>26</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>26</td>
<td style='text-align:right;border:1px solid blue'>26</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>955</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>192</td>
<td style='text-align:right;border:1px solid blue'>1,039</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>5 / 6</td>
<td style='text-align:right;border:1px solid blue'>83</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>26 / 26</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 26</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
</table>

#### Sample boards

![Sample boards](images/halma-X9Y9Army10Rule4_32_solve.svg)

### Backtrack (0 seconds)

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
<th>Army<br/>front<br/>inserts</th>
<th>Army<br/>front<br/>ratio</th>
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
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>897</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>5 / 14</td>
<td style='text-align:right;border:1px solid red'>35</td>
<td style='text-align:right;border:1px solid red'>7 / 9</td>
<td style='text-align:right;border:1px solid red'>77%</td>
<td style='text-align:right;border:1px solid red'>7 / 14</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>0 / 14</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9 / 9</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;30</td>
<td style='text-align:right;border:1px solid blue'>80</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>13</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>6 / 12</td>
<td style='text-align:right;border:1px solid blue'>50</td>
<td style='text-align:right;border:1px solid blue'>6 / 6</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>80 / 80</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 80</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6 / 6</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;29</td>
<td style='text-align:right;border:1px solid red'>548</td>
<td style='text-align:right;border:1px solid red'>54</td>
<td style='text-align:right;border:1px solid red'>91</td>
<td style='text-align:right;border:1px solid red'>170</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>6.582%</td>
<td style='text-align:right;border:1px solid red'>897</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>597 / 868</td>
<td style='text-align:right;border:1px solid red'>68</td>
<td style='text-align:right;border:1px solid red'>54 / 271</td>
<td style='text-align:right;border:1px solid red'>19%</td>
<td style='text-align:right;border:1px solid red'>548 / 868</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>0 / 868</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>264 / 271</td>
<td style='text-align:right;border:1px solid red'>97%</td>
<td style='text-align:right;border:1px solid red'>1.05</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;28</td>
<td style='text-align:right;border:1px solid blue'>2,574</td>
<td style='text-align:right;border:1px solid blue'>31</td>
<td style='text-align:right;border:1px solid blue'>83</td>
<td style='text-align:right;border:1px solid blue'>84</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>8 / 44</td>
<td style='text-align:right;border:1px solid blue'>18</td>
<td style='text-align:right;border:1px solid blue'>31 / 36</td>
<td style='text-align:right;border:1px solid blue'>86%</td>
<td style='text-align:right;border:1px solid blue'>2,574 / 2,574</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 2,574</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>36 / 36</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;27</td>
<td style='text-align:right;border:1px solid red'>7,746</td>
<td style='text-align:right;border:1px solid red'>186</td>
<td style='text-align:right;border:1px solid red'>249</td>
<td style='text-align:right;border:1px solid red'>509</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>11.047%</td>
<td style='text-align:right;border:1px solid red'>897</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>11,295 / 15,665</td>
<td style='text-align:right;border:1px solid red'>72</td>
<td style='text-align:right;border:1px solid red'>186 / 4,370</td>
<td style='text-align:right;border:1px solid red'>4%</td>
<td style='text-align:right;border:1px solid red'>7,746 / 15,665</td>
<td style='text-align:right;border:1px solid red'>49%</td>
<td style='text-align:right;border:1px solid red'>0 / 15,665</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>3,922 / 4,370</td>
<td style='text-align:right;border:1px solid red'>90%</td>
<td style='text-align:right;border:1px solid red'>1.13</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;26</td>
<td style='text-align:right;border:1px solid blue'>13,860</td>
<td style='text-align:right;border:1px solid blue'>55</td>
<td style='text-align:right;border:1px solid blue'>252</td>
<td style='text-align:right;border:1px solid blue'>252</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>30.474%</td>
<td style='text-align:right;border:1px solid blue'>897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>33 / 104</td>
<td style='text-align:right;border:1px solid blue'>31</td>
<td style='text-align:right;border:1px solid blue'>55 / 71</td>
<td style='text-align:right;border:1px solid blue'>77%</td>
<td style='text-align:right;border:1px solid blue'>13,860 / 13,860</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 13,860</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>69 / 71</td>
<td style='text-align:right;border:1px solid blue'>97%</td>
<td style='text-align:right;border:1px solid blue'>1.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;25</td>
<td style='text-align:right;border:1px solid red'>23,540</td>
<td style='text-align:right;border:1px solid red'>357</td>
<td style='text-align:right;border:1px solid red'>428</td>
<td style='text-align:right;border:1px solid red'>981</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>22.359%</td>
<td style='text-align:right;border:1px solid red'>897</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>36,000 / 53,955</td>
<td style='text-align:right;border:1px solid red'>66</td>
<td style='text-align:right;border:1px solid red'>357 / 17,955</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>23,540 / 53,955</td>
<td style='text-align:right;border:1px solid red'>43%</td>
<td style='text-align:right;border:1px solid red'>0 / 53,955</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>15,143 / 17,955</td>
<td style='text-align:right;border:1px solid red'>84%</td>
<td style='text-align:right;border:1px solid red'>1.20</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;24</td>
<td style='text-align:right;border:1px solid blue'>27,820</td>
<td style='text-align:right;border:1px solid blue'>65</td>
<td style='text-align:right;border:1px solid blue'>428</td>
<td style='text-align:right;border:1px solid blue'>428</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>67.613%</td>
<td style='text-align:right;border:1px solid blue'>897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>39 / 134</td>
<td style='text-align:right;border:1px solid blue'>29</td>
<td style='text-align:right;border:1px solid blue'>65 / 95</td>
<td style='text-align:right;border:1px solid blue'>68%</td>
<td style='text-align:right;border:1px solid blue'>27,820 / 27,820</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 27,820</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>88 / 95</td>
<td style='text-align:right;border:1px solid blue'>93%</td>
<td style='text-align:right;border:1px solid blue'>1.07</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;23</td>
<td style='text-align:right;border:1px solid red'>26,975</td>
<td style='text-align:right;border:1px solid red'>399</td>
<td style='text-align:right;border:1px solid red'>415</td>
<td style='text-align:right;border:1px solid red'>1,062</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>42.286%</td>
<td style='text-align:right;border:1px solid red'>897</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>46,922 / 69,030</td>
<td style='text-align:right;border:1px solid red'>67</td>
<td style='text-align:right;border:1px solid red'>399 / 22,108</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>26,975 / 69,030</td>
<td style='text-align:right;border:1px solid red'>39%</td>
<td style='text-align:right;border:1px solid red'>0 / 69,030</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>17,909 / 22,108</td>
<td style='text-align:right;border:1px solid red'>81%</td>
<td style='text-align:right;border:1px solid red'>1.25</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;22</td>
<td style='text-align:right;border:1px solid blue'>10,031</td>
<td style='text-align:right;border:1px solid blue'>183</td>
<td style='text-align:right;border:1px solid blue'>54</td>
<td style='text-align:right;border:1px solid blue'>415</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>65.438%</td>
<td style='text-align:right;border:1px solid blue'>897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>52 / 272</td>
<td style='text-align:right;border:1px solid blue'>19</td>
<td style='text-align:right;border:1px solid blue'>183 / 220</td>
<td style='text-align:right;border:1px solid blue'>83%</td>
<td style='text-align:right;border:1px solid blue'>10,031 / 10,031</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 10,031</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>191 / 220</td>
<td style='text-align:right;border:1px solid blue'>87%</td>
<td style='text-align:right;border:1px solid blue'>1.16</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;21</td>
<td style='text-align:right;border:1px solid red'>8,034</td>
<td style='text-align:right;border:1px solid red'>300</td>
<td style='text-align:right;border:1px solid red'>43</td>
<td style='text-align:right;border:1px solid red'>712</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>35.727%</td>
<td style='text-align:right;border:1px solid red'>897</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>9,275 / 17,535</td>
<td style='text-align:right;border:1px solid red'>52</td>
<td style='text-align:right;border:1px solid red'>300 / 8,260</td>
<td style='text-align:right;border:1px solid red'>3%</td>
<td style='text-align:right;border:1px solid red'>8,034 / 17,535</td>
<td style='text-align:right;border:1px solid red'>45%</td>
<td style='text-align:right;border:1px solid red'>0 / 17,535</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>7,044 / 8,260</td>
<td style='text-align:right;border:1px solid red'>85%</td>
<td style='text-align:right;border:1px solid red'>1.18</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;20</td>
<td style='text-align:right;border:1px solid blue'>2,503</td>
<td style='text-align:right;border:1px solid blue'>231</td>
<td style='text-align:right;border:1px solid blue'>10</td>
<td style='text-align:right;border:1px solid blue'>54</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>29.977%</td>
<td style='text-align:right;border:1px solid blue'>897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>139 / 523</td>
<td style='text-align:right;border:1px solid blue'>26</td>
<td style='text-align:right;border:1px solid blue'>231 / 384</td>
<td style='text-align:right;border:1px solid blue'>60%</td>
<td style='text-align:right;border:1px solid blue'>2,503 / 2,503</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 2,503</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>350 / 384</td>
<td style='text-align:right;border:1px solid blue'>91%</td>
<td style='text-align:right;border:1px solid blue'>1.11</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;19</td>
<td style='text-align:right;border:1px solid red'>2,469</td>
<td style='text-align:right;border:1px solid red'>140</td>
<td style='text-align:right;border:1px solid red'>10</td>
<td style='text-align:right;border:1px solid red'>105</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>17.462%</td>
<td style='text-align:right;border:1px solid red'>897</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2,372 / 3,383</td>
<td style='text-align:right;border:1px solid red'>70</td>
<td style='text-align:right;border:1px solid red'>140 / 1,011</td>
<td style='text-align:right;border:1px solid red'>13%</td>
<td style='text-align:right;border:1px solid red'>2,469 / 3,383</td>
<td style='text-align:right;border:1px solid red'>72%</td>
<td style='text-align:right;border:1px solid red'>0 / 3,383</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>932 / 1,011</td>
<td style='text-align:right;border:1px solid red'>92%</td>
<td style='text-align:right;border:1px solid red'>1.15</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;18</td>
<td style='text-align:right;border:1px solid blue'>1,050</td>
<td style='text-align:right;border:1px solid blue'>183</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>38</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>18.245%</td>
<td style='text-align:right;border:1px solid blue'>897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>122 / 419</td>
<td style='text-align:right;border:1px solid blue'>29</td>
<td style='text-align:right;border:1px solid blue'>183 / 297</td>
<td style='text-align:right;border:1px solid blue'>61%</td>
<td style='text-align:right;border:1px solid blue'>1,050 / 1,050</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 1,050</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>280 / 297</td>
<td style='text-align:right;border:1px solid blue'>94%</td>
<td style='text-align:right;border:1px solid blue'>1.07</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;17</td>
<td style='text-align:right;border:1px solid red'>593</td>
<td style='text-align:right;border:1px solid red'>62</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>58</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2.016%</td>
<td style='text-align:right;border:1px solid red'>897</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>576 / 817</td>
<td style='text-align:right;border:1px solid red'>70</td>
<td style='text-align:right;border:1px solid red'>62 / 241</td>
<td style='text-align:right;border:1px solid red'>25%</td>
<td style='text-align:right;border:1px solid red'>593 / 817</td>
<td style='text-align:right;border:1px solid red'>72%</td>
<td style='text-align:right;border:1px solid red'>0 / 817</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>239 / 241</td>
<td style='text-align:right;border:1px solid red'>99%</td>
<td style='text-align:right;border:1px solid red'>1.01</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;16</td>
<td style='text-align:right;border:1px solid blue'>305</td>
<td style='text-align:right;border:1px solid blue'>85</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>16</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>5.197%</td>
<td style='text-align:right;border:1px solid blue'>897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>61 / 175</td>
<td style='text-align:right;border:1px solid blue'>34</td>
<td style='text-align:right;border:1px solid blue'>85 / 114</td>
<td style='text-align:right;border:1px solid blue'>74%</td>
<td style='text-align:right;border:1px solid blue'>305 / 305</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 305</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>112 / 114</td>
<td style='text-align:right;border:1px solid blue'>98%</td>
<td style='text-align:right;border:1px solid blue'>1.02</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;15</td>
<td style='text-align:right;border:1px solid red'>56</td>
<td style='text-align:right;border:1px solid red'>17</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>13</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>53.432%</td>
<td style='text-align:right;border:1px solid red'>897</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>45 / 68</td>
<td style='text-align:right;border:1px solid red'>66</td>
<td style='text-align:right;border:1px solid red'>17 / 23</td>
<td style='text-align:right;border:1px solid red'>73%</td>
<td style='text-align:right;border:1px solid red'>56 / 68</td>
<td style='text-align:right;border:1px solid red'>82%</td>
<td style='text-align:right;border:1px solid red'>0 / 68</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>21 / 23</td>
<td style='text-align:right;border:1px solid red'>91%</td>
<td style='text-align:right;border:1px solid red'>1.09</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;14</td>
<td style='text-align:right;border:1px solid blue'>35</td>
<td style='text-align:right;border:1px solid blue'>18</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>7 / 27</td>
<td style='text-align:right;border:1px solid blue'>25</td>
<td style='text-align:right;border:1px solid blue'>18 / 20</td>
<td style='text-align:right;border:1px solid blue'>90%</td>
<td style='text-align:right;border:1px solid blue'>35 / 35</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 35</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>20 / 20</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;13</td>
<td style='text-align:right;border:1px solid red'>19</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>25.676%</td>
<td style='text-align:right;border:1px solid red'>897</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>11 / 22</td>
<td style='text-align:right;border:1px solid red'>50</td>
<td style='text-align:right;border:1px solid red'>9 / 11</td>
<td style='text-align:right;border:1px solid red'>81%</td>
<td style='text-align:right;border:1px solid red'>19 / 22</td>
<td style='text-align:right;border:1px solid red'>86%</td>
<td style='text-align:right;border:1px solid red'>0 / 22</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11 / 11</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;12</td>
<td style='text-align:right;border:1px solid blue'>12</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1 / 6</td>
<td style='text-align:right;border:1px solid blue'>16</td>
<td style='text-align:right;border:1px solid blue'>5 / 5</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>12 / 12</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 12</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>5 / 5</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;11</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>6.472%</td>
<td style='text-align:right;border:1px solid red'>897</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0 / 9</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>7 / 9</td>
<td style='text-align:right;border:1px solid red'>77%</td>
<td style='text-align:right;border:1px solid red'>9 / 9</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>0 / 9</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9 / 9</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;10</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>8.085%</td>
<td style='text-align:right;border:1px solid blue'>897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0 / 4</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>3 / 4</td>
<td style='text-align:right;border:1px solid blue'>75%</td>
<td style='text-align:right;border:1px solid blue'>5 / 5</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 5</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>4 / 4</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;9</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>33.405%</td>
<td style='text-align:right;border:1px solid red'>897</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2 / 6</td>
<td style='text-align:right;border:1px solid red'>33</td>
<td style='text-align:right;border:1px solid red'>4 / 4</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>4 / 6</td>
<td style='text-align:right;border:1px solid red'>66%</td>
<td style='text-align:right;border:1px solid red'>0 / 6</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>4 / 4</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;8</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>18.195%</td>
<td style='text-align:right;border:1px solid blue'>897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0 / 1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>3 / 3</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 3</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;7</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>897</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1 / 2</td>
<td style='text-align:right;border:1px solid red'>50</td>
<td style='text-align:right;border:1px solid red'>1 / 1</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1 / 2</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>0 / 2</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>1 / 1</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;6</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0 / 1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 1</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;5</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>18.956%</td>
<td style='text-align:right;border:1px solid red'>897</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0 / 2</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2 / 2</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>2 / 2</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>0 / 2</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>2 / 2</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;4</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>6.210%</td>
<td style='text-align:right;border:1px solid blue'>897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0 / 1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 1</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;3</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>897</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0 / 2</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2 / 2</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>2 / 2</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>0 / 2</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>2 / 2</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;2</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0 / 1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 1</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>897</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0 / 1</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1 / 1</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1 / 1</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>0 / 1</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>1 / 1</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;0</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>897</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0 / 1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 1</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
</table>

#### Sample boards

![Sample boards](images/halma-X9Y9Army10Rule4_32_backtrack.svg)

