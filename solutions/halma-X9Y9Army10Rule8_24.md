# Size 9x9, Army 10, Ruleset 8: Solved in 24 moves

[HTML version](html/halma-X9Y9Army10Rule8_24.html)

## 24 / 24 moves

<table>
<tr><th style='text-align:left'>X</th><td>9</td></tr>
<tr><th style='text-align:left'>Y</th><td>9</td></tr>
<tr><th style='text-align:left'>Army</th><td>10</td></tr>
<tr><th style='text-align:left'>Rule</th><td>8-move</td></tr>
<tr><th style='text-align:left'>Bound</th><td> &ge; 22 moves</td></tr>
<tr><th style='text-align:left'>Heuristics</th><td>balance=0, delay=0<br />prune slides<br />prune jumps<br />red can only go forward<br />blue cannot leave red base<br />red cannot leave blue base<br />disallow pass<br />disallow closed loops</td></tr>
<tr><th style='text-align:left'>Host</th><td>iffyiron</td></tr>
<tr><th style='text-align:left'>Main memory</th><td>16.740 GB (15.590 GiB)</td></tr>
<tr><th style='text-align:left'>Swap space</th><td>250.058 GB (232.885 GiB)</td></tr>
<tr><th style='text-align:left'>Logical CPUs</th><td>8 x Intel(R) Xeon(R) CPU E3-1230 V2 @ 3.30GHz</td></tr>
<tr><th style='text-align:left'>Threads</th><td>8</td></tr>
<tr><th style='text-align:left'>Start</th><td>2026-12-31 02:07:03 +0100</td></tr>
<tr><th style='text-align:left'>Stop</th><td>2026-12-31 02:07:04 +0100</td></tr>
<tr><th style='text-align:left'>Commit id</th><td>ed9243feb6af3fa2b551d9dc820d96ed89e9a370</td></tr>
<tr><th style='text-align:left'>Commit time</th><td>2026-12-31 01:15:47 +0100</td></tr>
<tr><th style='text-align:left'>Compiler</th><td>GCC 14.2.0</td></tr>
</table>

### Game

<span style='color:red'>🔴&nbsp;i9-g7</span>,
<span style='color:blue'>🔵&nbsp;b1-d3</span>,
<span style='color:red'>🔴&nbsp;g7-f6</span>,
<span style='color:blue'>🔵&nbsp;b2-d2-d4</span>,
<span style='color:red'>🔴&nbsp;h9-f7-f5</span>,
<span style='color:blue'>🔵&nbsp;a3-c3-e5-g7-i9</span>,
<span style='color:red'>🔴&nbsp;g9-g7-e5-g5-e7</span>,
<span style='color:blue'>🔵&nbsp;a1-a3-c3-e5-g7-g9</span>,
<span style='color:red'>🔴&nbsp;i7-g7-e5-c3-e3-c5</span>,
<span style='color:blue'>🔵&nbsp;c1-c3-e5-g7-i7</span>,
<span style='color:red'>🔴&nbsp;i8-g6-e4-c4-c6</span>,
<span style='color:blue'>🔵&nbsp;d3-d5-b5-d7-f7-h9</span>,
<span style='color:red'>🔴&nbsp;i6-i8-g6-e6-e8</span>,
<span style='color:blue'>🔵&nbsp;a2-c4-e4-g6-i8-i6</span>,
<span style='color:red'>🔴&nbsp;h8-f8-d6-b4</span>,
<span style='color:blue'>🔵&nbsp;a4-c4-e4-g6-i8</span>,
<span style='color:red'>🔴&nbsp;f9-d7-b5-d5-d3</span>,
<span style='color:blue'>🔵&nbsp;d4-b6-d6-f8-h8</span>,
<span style='color:red'>🔴&nbsp;h7-f9-d7-f7</span>,
<span style='color:blue'>🔵&nbsp;b3-b5-d7-f9-h7</span>,
<span style='color:red'>🔴&nbsp;g8-e6-g4</span>,
<span style='color:blue'>🔵&nbsp;d1-b3-b5-d7-f9</span>,
<span style='color:red'>🔴&nbsp;c5-a3</span>,
<span style='color:blue'>🔵&nbsp;c2-e4-g6-e6-g8</span>

![The positions of the game](images/halma-X9Y9Army10Rule8_24.svg)

### Solve (0 seconds)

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
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;23</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>16</td>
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
<td style='text-align:right;border:1px solid red'>7 / 16</td>
<td style='text-align:right;border:1px solid red'>43</td>
<td style='text-align:right;border:1px solid red'>9 / 9</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>9 / 16</td>
<td style='text-align:right;border:1px solid red'>56%</td>
<td style='text-align:right;border:1px solid red'>0 / 16</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9 / 9</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;22</td>
<td style='text-align:right;border:1px solid blue'>73</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>16</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>11.501%</td>
<td style='text-align:right;border:1px solid blue'>169</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>4 / 9</td>
<td style='text-align:right;border:1px solid blue'>44</td>
<td style='text-align:right;border:1px solid blue'>5 / 5</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>73 / 73</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 73</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>5 / 5</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;21</td>
<td style='text-align:right;border:1px solid red'>458</td>
<td style='text-align:right;border:1px solid red'>74</td>
<td style='text-align:right;border:1px solid red'>91</td>
<td style='text-align:right;border:1px solid red'>206</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>20.979%</td>
<td style='text-align:right;border:1px solid red'>187</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>427 / 695</td>
<td style='text-align:right;border:1px solid red'>61</td>
<td style='text-align:right;border:1px solid red'>74 / 268</td>
<td style='text-align:right;border:1px solid red'>27%</td>
<td style='text-align:right;border:1px solid red'>458 / 695</td>
<td style='text-align:right;border:1px solid red'>65%</td>
<td style='text-align:right;border:1px solid red'>0 / 695</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>258 / 268</td>
<td style='text-align:right;border:1px solid red'>96%</td>
<td style='text-align:right;border:1px solid red'>1.04</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;20</td>
<td style='text-align:right;border:1px solid blue'>1,849</td>
<td style='text-align:right;border:1px solid blue'>40</td>
<td style='text-align:right;border:1px solid blue'>46</td>
<td style='text-align:right;border:1px solid blue'>130</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>192</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>14 / 61</td>
<td style='text-align:right;border:1px solid blue'>22</td>
<td style='text-align:right;border:1px solid blue'>40 / 47</td>
<td style='text-align:right;border:1px solid blue'>85%</td>
<td style='text-align:right;border:1px solid blue'>1,849 / 1,849</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>2 / 1,849</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>47 / 47</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;19</td>
<td style='text-align:right;border:1px solid red'>255</td>
<td style='text-align:right;border:1px solid red'>28</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>93</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>40.455%</td>
<td style='text-align:right;border:1px solid red'>284</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>292 / 387</td>
<td style='text-align:right;border:1px solid red'>75</td>
<td style='text-align:right;border:1px solid red'>28 / 95</td>
<td style='text-align:right;border:1px solid red'>29%</td>
<td style='text-align:right;border:1px solid red'>255 / 387</td>
<td style='text-align:right;border:1px solid red'>65%</td>
<td style='text-align:right;border:1px solid red'>2 / 387</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>95 / 95</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;18</td>
<td style='text-align:right;border:1px solid blue'>410</td>
<td style='text-align:right;border:1px solid blue'>112</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>24</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>285</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>25 / 150</td>
<td style='text-align:right;border:1px solid blue'>16</td>
<td style='text-align:right;border:1px solid blue'>112 / 125</td>
<td style='text-align:right;border:1px solid blue'>89%</td>
<td style='text-align:right;border:1px solid blue'>410 / 410</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 410</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>121 / 125</td>
<td style='text-align:right;border:1px solid blue'>97%</td>
<td style='text-align:right;border:1px solid blue'>1.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;17</td>
<td style='text-align:right;border:1px solid red'>2,447</td>
<td style='text-align:right;border:1px solid red'>251</td>
<td style='text-align:right;border:1px solid red'>21</td>
<td style='text-align:right;border:1px solid red'>211</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>50.120%</td>
<td style='text-align:right;border:1px solid red'>289</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1,364 / 2,836</td>
<td style='text-align:right;border:1px solid red'>48</td>
<td style='text-align:right;border:1px solid red'>251 / 1,472</td>
<td style='text-align:right;border:1px solid red'>17%</td>
<td style='text-align:right;border:1px solid red'>2,447 / 2,836</td>
<td style='text-align:right;border:1px solid red'>86%</td>
<td style='text-align:right;border:1px solid red'>0 / 2,836</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>1,294 / 1,472</td>
<td style='text-align:right;border:1px solid red'>88%</td>
<td style='text-align:right;border:1px solid red'>1.14</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;16</td>
<td style='text-align:right;border:1px solid blue'>1,901</td>
<td style='text-align:right;border:1px solid blue'>154</td>
<td style='text-align:right;border:1px solid blue'>12</td>
<td style='text-align:right;border:1px solid blue'>173</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>53.997%</td>
<td style='text-align:right;border:1px solid blue'>289</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>213 / 470</td>
<td style='text-align:right;border:1px solid blue'>45</td>
<td style='text-align:right;border:1px solid blue'>154 / 257</td>
<td style='text-align:right;border:1px solid blue'>59%</td>
<td style='text-align:right;border:1px solid blue'>1,901 / 1,901</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 1,901</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>241 / 257</td>
<td style='text-align:right;border:1px solid blue'>94%</td>
<td style='text-align:right;border:1px solid blue'>1.07</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;15</td>
<td style='text-align:right;border:1px solid red'>5,156</td>
<td style='text-align:right;border:1px solid red'>523</td>
<td style='text-align:right;border:1px solid red'>33</td>
<td style='text-align:right;border:1px solid red'>536</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>46.453%</td>
<td style='text-align:right;border:1px solid red'>289</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2,702 / 6,678</td>
<td style='text-align:right;border:1px solid red'>40</td>
<td style='text-align:right;border:1px solid red'>523 / 3,976</td>
<td style='text-align:right;border:1px solid red'>13%</td>
<td style='text-align:right;border:1px solid red'>5,156 / 6,678</td>
<td style='text-align:right;border:1px solid red'>77%</td>
<td style='text-align:right;border:1px solid red'>0 / 6,678</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>3,245 / 3,976</td>
<td style='text-align:right;border:1px solid red'>82%</td>
<td style='text-align:right;border:1px solid red'>1.30</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;14</td>
<td style='text-align:right;border:1px solid blue'>2,081</td>
<td style='text-align:right;border:1px solid blue'>117</td>
<td style='text-align:right;border:1px solid blue'>17</td>
<td style='text-align:right;border:1px solid blue'>364</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>17.085%</td>
<td style='text-align:right;border:1px solid blue'>289</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>124 / 282</td>
<td style='text-align:right;border:1px solid blue'>43</td>
<td style='text-align:right;border:1px solid blue'>117 / 158</td>
<td style='text-align:right;border:1px solid blue'>74%</td>
<td style='text-align:right;border:1px solid blue'>2,081 / 2,081</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 2,081</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>147 / 158</td>
<td style='text-align:right;border:1px solid blue'>93%</td>
<td style='text-align:right;border:1px solid blue'>1.08</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;13</td>
<td style='text-align:right;border:1px solid red'>4,175</td>
<td style='text-align:right;border:1px solid red'>723</td>
<td style='text-align:right;border:1px solid red'>35</td>
<td style='text-align:right;border:1px solid red'>498</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>35.756%</td>
<td style='text-align:right;border:1px solid red'>289</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1,693 / 5,117</td>
<td style='text-align:right;border:1px solid red'>33</td>
<td style='text-align:right;border:1px solid red'>723 / 3,424</td>
<td style='text-align:right;border:1px solid red'>21%</td>
<td style='text-align:right;border:1px solid red'>4,175 / 5,117</td>
<td style='text-align:right;border:1px solid red'>81%</td>
<td style='text-align:right;border:1px solid red'>0 / 5,117</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>2,613 / 3,424</td>
<td style='text-align:right;border:1px solid red'>76%</td>
<td style='text-align:right;border:1px solid red'>1.39</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;12</td>
<td style='text-align:right;border:1px solid blue'>2,523</td>
<td style='text-align:right;border:1px solid blue'>105</td>
<td style='text-align:right;border:1px solid blue'>24</td>
<td style='text-align:right;border:1px solid blue'>240</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>23.416%</td>
<td style='text-align:right;border:1px solid blue'>289</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>62 / 206</td>
<td style='text-align:right;border:1px solid blue'>30</td>
<td style='text-align:right;border:1px solid blue'>105 / 144</td>
<td style='text-align:right;border:1px solid blue'>72%</td>
<td style='text-align:right;border:1px solid blue'>2,523 / 2,523</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 2,523</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>136 / 144</td>
<td style='text-align:right;border:1px solid blue'>94%</td>
<td style='text-align:right;border:1px solid blue'>1.08</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;11</td>
<td style='text-align:right;border:1px solid red'>2,038</td>
<td style='text-align:right;border:1px solid red'>564</td>
<td style='text-align:right;border:1px solid red'>19</td>
<td style='text-align:right;border:1px solid red'>398</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>53.044%</td>
<td style='text-align:right;border:1px solid red'>289</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1,047 / 2,879</td>
<td style='text-align:right;border:1px solid red'>36</td>
<td style='text-align:right;border:1px solid red'>564 / 1,832</td>
<td style='text-align:right;border:1px solid red'>30%</td>
<td style='text-align:right;border:1px solid red'>2,038 / 2,879</td>
<td style='text-align:right;border:1px solid red'>70%</td>
<td style='text-align:right;border:1px solid red'>0 / 2,879</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>1,387 / 1,832</td>
<td style='text-align:right;border:1px solid red'>76%</td>
<td style='text-align:right;border:1px solid red'>1.41</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;10</td>
<td style='text-align:right;border:1px solid blue'>1,314</td>
<td style='text-align:right;border:1px solid blue'>84</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>287</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>6.281%</td>
<td style='text-align:right;border:1px solid blue'>289</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>45 / 145</td>
<td style='text-align:right;border:1px solid blue'>31</td>
<td style='text-align:right;border:1px solid blue'>84 / 100</td>
<td style='text-align:right;border:1px solid blue'>84%</td>
<td style='text-align:right;border:1px solid blue'>1,314 / 1,314</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 1,314</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>96 / 100</td>
<td style='text-align:right;border:1px solid blue'>96%</td>
<td style='text-align:right;border:1px solid blue'>1.05</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;9</td>
<td style='text-align:right;border:1px solid red'>710</td>
<td style='text-align:right;border:1px solid red'>407</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>123</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>50.390%</td>
<td style='text-align:right;border:1px solid red'>289</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>179 / 923</td>
<td style='text-align:right;border:1px solid red'>19</td>
<td style='text-align:right;border:1px solid red'>407 / 744</td>
<td style='text-align:right;border:1px solid red'>54%</td>
<td style='text-align:right;border:1px solid red'>710 / 923</td>
<td style='text-align:right;border:1px solid red'>76%</td>
<td style='text-align:right;border:1px solid red'>0 / 923</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>637 / 744</td>
<td style='text-align:right;border:1px solid red'>86%</td>
<td style='text-align:right;border:1px solid red'>1.20</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;8</td>
<td style='text-align:right;border:1px solid blue'>507</td>
<td style='text-align:right;border:1px solid blue'>54</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>132</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>289</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>19 / 76</td>
<td style='text-align:right;border:1px solid blue'>25</td>
<td style='text-align:right;border:1px solid blue'>54 / 57</td>
<td style='text-align:right;border:1px solid blue'>94%</td>
<td style='text-align:right;border:1px solid blue'>507 / 507</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 507</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>55 / 57</td>
<td style='text-align:right;border:1px solid blue'>96%</td>
<td style='text-align:right;border:1px solid blue'>1.04</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;7</td>
<td style='text-align:right;border:1px solid red'>240</td>
<td style='text-align:right;border:1px solid red'>144</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>55</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>76.445%</td>
<td style='text-align:right;border:1px solid red'>289</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>55 / 250</td>
<td style='text-align:right;border:1px solid red'>22</td>
<td style='text-align:right;border:1px solid red'>144 / 195</td>
<td style='text-align:right;border:1px solid red'>73%</td>
<td style='text-align:right;border:1px solid red'>240 / 250</td>
<td style='text-align:right;border:1px solid red'>96%</td>
<td style='text-align:right;border:1px solid red'>0 / 250</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>185 / 195</td>
<td style='text-align:right;border:1px solid red'>95%</td>
<td style='text-align:right;border:1px solid red'>1.05</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;6</td>
<td style='text-align:right;border:1px solid blue'>203</td>
<td style='text-align:right;border:1px solid blue'>32</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>29</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>41.908%</td>
<td style='text-align:right;border:1px solid blue'>289</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>18 / 55</td>
<td style='text-align:right;border:1px solid blue'>32</td>
<td style='text-align:right;border:1px solid blue'>32 / 37</td>
<td style='text-align:right;border:1px solid blue'>86%</td>
<td style='text-align:right;border:1px solid blue'>203 / 203</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 203</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>37 / 37</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;5</td>
<td style='text-align:right;border:1px solid red'>87</td>
<td style='text-align:right;border:1px solid red'>70</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>29</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>57.464%</td>
<td style='text-align:right;border:1px solid red'>289</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>24 / 106</td>
<td style='text-align:right;border:1px solid red'>22</td>
<td style='text-align:right;border:1px solid red'>70 / 82</td>
<td style='text-align:right;border:1px solid red'>85%</td>
<td style='text-align:right;border:1px solid red'>87 / 106</td>
<td style='text-align:right;border:1px solid red'>82%</td>
<td style='text-align:right;border:1px solid red'>0 / 106</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>79 / 82</td>
<td style='text-align:right;border:1px solid red'>96%</td>
<td style='text-align:right;border:1px solid red'>1.06</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;4</td>
<td style='text-align:right;border:1px solid blue'>100</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>34</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>26.459%</td>
<td style='text-align:right;border:1px solid blue'>289</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>9 / 22</td>
<td style='text-align:right;border:1px solid blue'>40</td>
<td style='text-align:right;border:1px solid blue'>11 / 13</td>
<td style='text-align:right;border:1px solid blue'>84%</td>
<td style='text-align:right;border:1px solid blue'>100 / 100</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 100</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>13 / 13</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;3</td>
<td style='text-align:right;border:1px solid red'>67</td>
<td style='text-align:right;border:1px solid red'>67</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>40</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>57.382%</td>
<td style='text-align:right;border:1px solid red'>289</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2 / 69</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>67 / 67</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>67 / 69</td>
<td style='text-align:right;border:1px solid red'>97%</td>
<td style='text-align:right;border:1px solid red'>0 / 69</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>64 / 67</td>
<td style='text-align:right;border:1px solid red'>96%</td>
<td style='text-align:right;border:1px solid red'>1.04</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;2</td>
<td style='text-align:right;border:1px solid blue'>68</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>17</td>
<td style='text-align:right;border:1px solid blue'>39</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>289</td>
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
<td style='text-align:right;border:1px solid blue'>4 / 4</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>68 / 68</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 68</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>4 / 4</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;1</td>
<td style='text-align:right;border:1px solid red'>15</td>
<td style='text-align:right;border:1px solid red'>15</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>17</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>6.377%</td>
<td style='text-align:right;border:1px solid red'>289</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>4 / 19</td>
<td style='text-align:right;border:1px solid red'>21</td>
<td style='text-align:right;border:1px solid red'>15 / 15</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>15 / 19</td>
<td style='text-align:right;border:1px solid red'>78%</td>
<td style='text-align:right;border:1px solid red'>0 / 19</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>15 / 15</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;0</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>289</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>2 / 3</td>
<td style='text-align:right;border:1px solid blue'>66</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>15 / 15</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 15</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
</table>

#### Sample boards

![Sample boards](images/halma-X9Y9Army10Rule8_24_solve.svg)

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
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;23</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>7.257%</td>
<td style='text-align:right;border:1px solid red'>289</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1 / 3</td>
<td style='text-align:right;border:1px solid red'>33</td>
<td style='text-align:right;border:1px solid red'>2 / 2</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>2 / 3</td>
<td style='text-align:right;border:1px solid red'>66%</td>
<td style='text-align:right;border:1px solid red'>0 / 3</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>2 / 2</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;22</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>11.258%</td>
<td style='text-align:right;border:1px solid blue'>290</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>2 / 5</td>
<td style='text-align:right;border:1px solid blue'>40</td>
<td style='text-align:right;border:1px solid blue'>3 / 3</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>8 / 8</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 8</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>3 / 3</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;21</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>7.033%</td>
<td style='text-align:right;border:1px solid red'>290</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>4 / 8</td>
<td style='text-align:right;border:1px solid red'>50</td>
<td style='text-align:right;border:1px solid red'>2 / 4</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>8 / 8</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>0 / 8</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>4 / 4</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;20</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1.008%</td>
<td style='text-align:right;border:1px solid blue'>290</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0 / 3</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>3 / 3</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>8 / 8</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 8</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>3 / 3</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;19</td>
<td style='text-align:right;border:1px solid red'>21</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>18</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>12.327%</td>
<td style='text-align:right;border:1px solid red'>290</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>20 / 28</td>
<td style='text-align:right;border:1px solid red'>71</td>
<td style='text-align:right;border:1px solid red'>6 / 8</td>
<td style='text-align:right;border:1px solid red'>75%</td>
<td style='text-align:right;border:1px solid red'>21 / 28</td>
<td style='text-align:right;border:1px solid red'>75%</td>
<td style='text-align:right;border:1px solid red'>0 / 28</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8 / 8</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;18</td>
<td style='text-align:right;border:1px solid blue'>45</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>290</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1 / 12</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>11 / 11</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>45 / 45</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 45</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11 / 11</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;17</td>
<td style='text-align:right;border:1px solid red'>66</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>12</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>62.551%</td>
<td style='text-align:right;border:1px solid red'>290</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>71 / 90</td>
<td style='text-align:right;border:1px solid red'>78</td>
<td style='text-align:right;border:1px solid red'>6 / 19</td>
<td style='text-align:right;border:1px solid red'>31%</td>
<td style='text-align:right;border:1px solid red'>66 / 90</td>
<td style='text-align:right;border:1px solid red'>73%</td>
<td style='text-align:right;border:1px solid red'>0 / 90</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>19 / 19</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;16</td>
<td style='text-align:right;border:1px solid blue'>33</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>7.927%</td>
<td style='text-align:right;border:1px solid blue'>291</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>18 / 38</td>
<td style='text-align:right;border:1px solid blue'>47</td>
<td style='text-align:right;border:1px solid blue'>11 / 20</td>
<td style='text-align:right;border:1px solid blue'>55%</td>
<td style='text-align:right;border:1px solid blue'>33 / 33</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 33</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>20 / 20</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;15</td>
<td style='text-align:right;border:1px solid red'>39</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>52.110%</td>
<td style='text-align:right;border:1px solid red'>292</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>38 / 51</td>
<td style='text-align:right;border:1px solid red'>74</td>
<td style='text-align:right;border:1px solid red'>7 / 13</td>
<td style='text-align:right;border:1px solid red'>53%</td>
<td style='text-align:right;border:1px solid red'>39 / 51</td>
<td style='text-align:right;border:1px solid red'>76%</td>
<td style='text-align:right;border:1px solid red'>0 / 51</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>13 / 13</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;14</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>14.533%</td>
<td style='text-align:right;border:1px solid blue'>292</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>2 / 6</td>
<td style='text-align:right;border:1px solid blue'>33</td>
<td style='text-align:right;border:1px solid blue'>1 / 4</td>
<td style='text-align:right;border:1px solid blue'>25%</td>
<td style='text-align:right;border:1px solid blue'>2 / 2</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 2</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>4 / 4</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;13</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>292</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1 / 3</td>
<td style='text-align:right;border:1px solid red'>33</td>
<td style='text-align:right;border:1px solid red'>2 / 2</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>3 / 3</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>0 / 3</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>2 / 2</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;12</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>292</td>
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
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;11</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>292</td>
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
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;10</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>293</td>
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
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;9</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>293</td>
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
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;8</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>30.797%</td>
<td style='text-align:right;border:1px solid blue'>293</td>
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
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;7</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>293</td>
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
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;6</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>293</td>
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
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>293</td>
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
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;4</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>12.888%</td>
<td style='text-align:right;border:1px solid blue'>293</td>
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
<td style='text-align:right;border:1px solid red'>0.834%</td>
<td style='text-align:right;border:1px solid red'>293</td>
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
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.838%</td>
<td style='text-align:right;border:1px solid blue'>294</td>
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
<td style='text-align:right;border:1px solid blue'>2 / 2</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 2</td>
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
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>294</td>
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
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;0</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>5.444%</td>
<td style='text-align:right;border:1px solid blue'>294</td>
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

![Sample boards](images/halma-X9Y9Army10Rule8_24_backtrack.svg)

