# Size 8x8, Army 10, Ruleset 4: Solved in 30 moves

[HTML version](html/halma-X8Y8Army10Rule4_30.html)

## 30 / 30 moves

<table>
<tr><th style='text-align:left'>X</th><td>8</td></tr>
<tr><th style='text-align:left'>Y</th><td>8</td></tr>
<tr><th style='text-align:left'>Army</th><td>10</td></tr>
<tr><th style='text-align:left'>Rule</th><td>4-move</td></tr>
<tr><th style='text-align:left'>Bound</th><td> &ge; 25 moves</td></tr>
<tr><th style='text-align:left'>Heuristics</th><td>balance=1, delay=-4<br />prune jumps<br />red can only go forward<br />blue cannot leave red base<br />red cannot leave blue base<br />disallow pass<br />disallow closed loops</td></tr>
<tr><th style='text-align:left'>Host</th><td>iffyiron</td></tr>
<tr><th style='text-align:left'>Main memory</th><td>16.740 GB (15.590 GiB)</td></tr>
<tr><th style='text-align:left'>Swap space</th><td>250.058 GB (232.885 GiB)</td></tr>
<tr><th style='text-align:left'>Logical CPUs</th><td>8 x Intel(R) Xeon(R) CPU E3-1230 V2 @ 3.30GHz</td></tr>
<tr><th style='text-align:left'>Threads</th><td>8</td></tr>
<tr><th style='text-align:left'>Start</th><td>2026-12-31 02:07:37 +0100</td></tr>
<tr><th style='text-align:left'>Stop</th><td>2026-12-31 02:08:00 +0100</td></tr>
<tr><th style='text-align:left'>Commit id</th><td>ed9243feb6af3fa2b551d9dc820d96ed89e9a370</td></tr>
<tr><th style='text-align:left'>Commit time</th><td>2026-12-31 01:15:47 +0100</td></tr>
<tr><th style='text-align:left'>Compiler</th><td>GCC 14.2.0</td></tr>
</table>

### Game

<span style='color:red'>🔴&nbsp;h6-f6</span>,
<span style='color:blue'>🔵&nbsp;d1-d2</span>,
<span style='color:red'>🔴&nbsp;f7-f5</span>,
<span style='color:blue'>🔵&nbsp;b1-d1-d3</span>,
<span style='color:red'>🔴&nbsp;f5-f4</span>,
<span style='color:blue'>🔵&nbsp;d3-d4</span>,
<span style='color:red'>🔴&nbsp;h7-f7-f5-f3</span>,
<span style='color:blue'>🔵&nbsp;a1-b1</span>,
<span style='color:red'>🔴&nbsp;f3-e3</span>,
<span style='color:blue'>🔵&nbsp;b1-d1-d3-f3-f5-f7-h7</span>,
<span style='color:red'>🔴&nbsp;g6-g5</span>,
<span style='color:blue'>🔵&nbsp;b3-b1-d1-d3-f3-f5-f7</span>,
<span style='color:red'>🔴&nbsp;g8-g6-e6</span>,
<span style='color:blue'>🔵&nbsp;c1-d1</span>,
<span style='color:red'>🔴&nbsp;e8-g8-g6-g4-e4-c4</span>,
<span style='color:blue'>🔵&nbsp;c2-e2-e4-g4-g6-g8-e8</span>,
<span style='color:red'>🔴&nbsp;h5-f5-f3-d3-d5</span>,
<span style='color:blue'>🔵&nbsp;d1-d3-f3-f5-h5</span>,
<span style='color:red'>🔴&nbsp;f6-f5</span>,
<span style='color:blue'>🔵&nbsp;a2-c2-e2-e4-g4-g6-g8</span>,
<span style='color:red'>🔴&nbsp;h8-h6-h4</span>,
<span style='color:blue'>🔵&nbsp;a4-a2-c2-e2-e4-g4-g6</span>,
<span style='color:red'>🔴&nbsp;g7-e7-e5-c5-c3</span>,
<span style='color:blue'>🔵&nbsp;d4-d6-f6-h6-h8</span>,
<span style='color:red'>🔴&nbsp;c3-b3</span>,
<span style='color:blue'>🔵&nbsp;a3-c3-c5-e5-e7-g7</span>,
<span style='color:red'>🔴&nbsp;f8-d8</span>,
<span style='color:blue'>🔵&nbsp;b2-b4-d4-d6-f6-f8</span>,
<span style='color:red'>🔴&nbsp;e3-d3</span>,
<span style='color:blue'>🔵&nbsp;d2-d4-d6-f6-h6</span>

![The positions of the game](images/halma-X8Y8Army10Rule4_30.svg)

### Solve (22 seconds)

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
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;29</td>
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
<td style='text-align:right;border:1px solid red'>6 / 14</td>
<td style='text-align:right;border:1px solid red'>42</td>
<td style='text-align:right;border:1px solid red'>7 / 8</td>
<td style='text-align:right;border:1px solid red'>87%</td>
<td style='text-align:right;border:1px solid red'>7 / 14</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>0 / 14</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>7 / 8</td>
<td style='text-align:right;border:1px solid red'>88%</td>
<td style='text-align:right;border:1px solid red'>1.12</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;28</td>
<td style='text-align:right;border:1px solid blue'>98</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1.623%</td>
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
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;27</td>
<td style='text-align:right;border:1px solid red'>910</td>
<td style='text-align:right;border:1px solid red'>67</td>
<td style='text-align:right;border:1px solid red'>130</td>
<td style='text-align:right;border:1px solid red'>206</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>171</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>862 / 1,442</td>
<td style='text-align:right;border:1px solid red'>59</td>
<td style='text-align:right;border:1px solid red'>67 / 580</td>
<td style='text-align:right;border:1px solid red'>11%</td>
<td style='text-align:right;border:1px solid red'>910 / 1,442</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>0 / 1,442</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>566 / 580</td>
<td style='text-align:right;border:1px solid red'>98%</td>
<td style='text-align:right;border:1px solid red'>1.02</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;26</td>
<td style='text-align:right;border:1px solid blue'>9,762</td>
<td style='text-align:right;border:1px solid blue'>78</td>
<td style='text-align:right;border:1px solid blue'>125</td>
<td style='text-align:right;border:1px solid blue'>130</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>2.577%</td>
<td style='text-align:right;border:1px solid blue'>174</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>26 / 117</td>
<td style='text-align:right;border:1px solid blue'>22</td>
<td style='text-align:right;border:1px solid blue'>78 / 91</td>
<td style='text-align:right;border:1px solid blue'>85%</td>
<td style='text-align:right;border:1px solid blue'>9,762 / 9,762</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 9,762</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>89 / 91</td>
<td style='text-align:right;border:1px solid blue'>98%</td>
<td style='text-align:right;border:1px solid blue'>1.02</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;25</td>
<td style='text-align:right;border:1px solid red'>76,068</td>
<td style='text-align:right;border:1px solid red'>510</td>
<td style='text-align:right;border:1px solid red'>975</td>
<td style='text-align:right;border:1px solid red'>2,121</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>38.385%</td>
<td style='text-align:right;border:1px solid red'>174</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>63,533 / 159,276</td>
<td style='text-align:right;border:1px solid red'>39</td>
<td style='text-align:right;border:1px solid red'>510 / 95,743</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>76,068 / 159,276</td>
<td style='text-align:right;border:1px solid red'>47%</td>
<td style='text-align:right;border:1px solid red'>0 / 159,276</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>73,784 / 95,743</td>
<td style='text-align:right;border:1px solid red'>77%</td>
<td style='text-align:right;border:1px solid red'>1.35</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;24</td>
<td style='text-align:right;border:1px solid blue'>351,372</td>
<td style='text-align:right;border:1px solid blue'>350</td>
<td style='text-align:right;border:1px solid blue'>1,003</td>
<td style='text-align:right;border:1px solid blue'>1,014</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>64.215%</td>
<td style='text-align:right;border:1px solid blue'>177</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>198 / 860</td>
<td style='text-align:right;border:1px solid blue'>23</td>
<td style='text-align:right;border:1px solid blue'>350 / 662</td>
<td style='text-align:right;border:1px solid blue'>52%</td>
<td style='text-align:right;border:1px solid blue'>351,372 / 351,372</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 351,372</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>587 / 662</td>
<td style='text-align:right;border:1px solid blue'>89%</td>
<td style='text-align:right;border:1px solid blue'>1.17</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;23</td>
<td style='text-align:right;border:1px solid red'>2,322,641</td>
<td style='text-align:right;border:1px solid red'>3,645</td>
<td style='text-align:right;border:1px solid red'>6,636</td>
<td style='text-align:right;border:1px solid red'>17,621</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>68.310%</td>
<td style='text-align:right;border:1px solid red'>179</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>4,837,107 / 6,056,784</td>
<td style='text-align:right;border:1px solid red'>79</td>
<td style='text-align:right;border:1px solid red'>3,645 / 1,219,677</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>2,322,641 / 6,056,784</td>
<td style='text-align:right;border:1px solid red'>38%</td>
<td style='text-align:right;border:1px solid red'>0 / 6,056,784</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>973,427 / 1,219,677</td>
<td style='text-align:right;border:1px solid red'>80%</td>
<td style='text-align:right;border:1px solid red'>1.32</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;22</td>
<td style='text-align:right;border:1px solid blue'>1,281,773</td>
<td style='text-align:right;border:1px solid blue'>1,000</td>
<td style='text-align:right;border:1px solid blue'>1,281</td>
<td style='text-align:right;border:1px solid blue'>6,708</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>94.387%</td>
<td style='text-align:right;border:1px solid blue'>228</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>283 / 1,754</td>
<td style='text-align:right;border:1px solid blue'>16</td>
<td style='text-align:right;border:1px solid blue'>1,000 / 1,471</td>
<td style='text-align:right;border:1px solid blue'>67%</td>
<td style='text-align:right;border:1px solid blue'>1,281,773 / 1,281,773</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1,415 / 1,281,773</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,010 / 1,471</td>
<td style='text-align:right;border:1px solid blue'>69%</td>
<td style='text-align:right;border:1px solid blue'>1.62</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;21</td>
<td style='text-align:right;border:1px solid red'>591,908</td>
<td style='text-align:right;border:1px solid red'>16,150</td>
<td style='text-align:right;border:1px solid red'>591</td>
<td style='text-align:right;border:1px solid red'>25,934</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>84.181%</td>
<td style='text-align:right;border:1px solid red'>268</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>684,478 / 1,180,711</td>
<td style='text-align:right;border:1px solid red'>57</td>
<td style='text-align:right;border:1px solid red'>16,150 / 496,233</td>
<td style='text-align:right;border:1px solid red'>3%</td>
<td style='text-align:right;border:1px solid red'>591,908 / 1,180,711</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>20,713 / 1,180,711</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>397,970 / 496,233</td>
<td style='text-align:right;border:1px solid red'>80%</td>
<td style='text-align:right;border:1px solid red'>1.35</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;20</td>
<td style='text-align:right;border:1px solid blue'>572,744</td>
<td style='text-align:right;border:1px solid blue'>4,367</td>
<td style='text-align:right;border:1px solid blue'>131</td>
<td style='text-align:right;border:1px solid blue'>10,965</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>76.678%</td>
<td style='text-align:right;border:1px solid blue'>268</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,026</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>1,242 / 7,618</td>
<td style='text-align:right;border:1px solid blue'>16</td>
<td style='text-align:right;border:1px solid blue'>4,367 / 6,376</td>
<td style='text-align:right;border:1px solid blue'>68%</td>
<td style='text-align:right;border:1px solid blue'>572,744 / 572,744</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>41,977 / 572,744</td>
<td style='text-align:right;border:1px solid blue'>7%</td>
<td style='text-align:right;border:1px solid blue'>3,906 / 6,376</td>
<td style='text-align:right;border:1px solid blue'>61%</td>
<td style='text-align:right;border:1px solid blue'>1.87</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;19</td>
<td style='text-align:right;border:1px solid red'>1,257,012</td>
<td style='text-align:right;border:1px solid red'>41,493</td>
<td style='text-align:right;border:1px solid red'>287</td>
<td style='text-align:right;border:1px solid red'>11,771</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>85.672%</td>
<td style='text-align:right;border:1px solid red'>333</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,026</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>1,210,284 / 1,993,444</td>
<td style='text-align:right;border:1px solid red'>60</td>
<td style='text-align:right;border:1px solid red'>41,493 / 783,160</td>
<td style='text-align:right;border:1px solid red'>5%</td>
<td style='text-align:right;border:1px solid red'>1,257,012 / 1,993,444</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>244,630 / 1,993,444</td>
<td style='text-align:right;border:1px solid red'>12%</td>
<td style='text-align:right;border:1px solid red'>622,311 / 783,160</td>
<td style='text-align:right;border:1px solid red'>79%</td>
<td style='text-align:right;border:1px solid red'>1.37</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;18</td>
<td style='text-align:right;border:1px solid blue'>1,402,354</td>
<td style='text-align:right;border:1px solid blue'>10,783</td>
<td style='text-align:right;border:1px solid blue'>130</td>
<td style='text-align:right;border:1px solid blue'>6,663</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>83.887%</td>
<td style='text-align:right;border:1px solid blue'>334</td>
<td style='text-align:right;border:1px solid blue'>10</td>
<td style='text-align:right;border:1px solid blue'>135</td>
<td style='text-align:right;border:1px solid blue'>1,027</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>7,054 / 23,519</td>
<td style='text-align:right;border:1px solid blue'>29</td>
<td style='text-align:right;border:1px solid blue'>10,783 / 16,465</td>
<td style='text-align:right;border:1px solid blue'>65%</td>
<td style='text-align:right;border:1px solid blue'>1,402,354 / 1,402,354</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>269,743 / 1,402,354</td>
<td style='text-align:right;border:1px solid blue'>19%</td>
<td style='text-align:right;border:1px solid blue'>9,462 / 16,465</td>
<td style='text-align:right;border:1px solid blue'>57%</td>
<td style='text-align:right;border:1px solid blue'>2.04</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;17</td>
<td style='text-align:right;border:1px solid red'>2,815,553</td>
<td style='text-align:right;border:1px solid red'>113,383</td>
<td style='text-align:right;border:1px solid red'>261</td>
<td style='text-align:right;border:1px solid red'>17,347</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>15</td>
<td style='text-align:right;border:1px solid red'>93.798%</td>
<td style='text-align:right;border:1px solid red'>342</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>135</td>
<td style='text-align:right;border:1px solid red'>1,028</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>3,265,577 / 4,758,563</td>
<td style='text-align:right;border:1px solid red'>68</td>
<td style='text-align:right;border:1px solid red'>113,383 / 1,492,986</td>
<td style='text-align:right;border:1px solid red'>7%</td>
<td style='text-align:right;border:1px solid red'>2,815,553 / 4,758,563</td>
<td style='text-align:right;border:1px solid red'>59%</td>
<td style='text-align:right;border:1px solid red'>1,320,332 / 4,758,563</td>
<td style='text-align:right;border:1px solid red'>27%</td>
<td style='text-align:right;border:1px solid red'>1,156,705 / 1,492,986</td>
<td style='text-align:right;border:1px solid red'>77%</td>
<td style='text-align:right;border:1px solid red'>1.44</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;16</td>
<td style='text-align:right;border:1px solid blue'>2,875,613</td>
<td style='text-align:right;border:1px solid blue'>16,308</td>
<td style='text-align:right;border:1px solid blue'>176</td>
<td style='text-align:right;border:1px solid blue'>8,842</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>92.346%</td>
<td style='text-align:right;border:1px solid blue'>345</td>
<td style='text-align:right;border:1px solid blue'>21</td>
<td style='text-align:right;border:1px solid blue'>137</td>
<td style='text-align:right;border:1px solid blue'>1,029</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>15,416 / 41,717</td>
<td style='text-align:right;border:1px solid blue'>36</td>
<td style='text-align:right;border:1px solid blue'>16,308 / 26,301</td>
<td style='text-align:right;border:1px solid blue'>62%</td>
<td style='text-align:right;border:1px solid blue'>2,875,613 / 2,875,613</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>764,918 / 2,875,613</td>
<td style='text-align:right;border:1px solid blue'>26%</td>
<td style='text-align:right;border:1px solid blue'>15,878 / 26,301</td>
<td style='text-align:right;border:1px solid blue'>60%</td>
<td style='text-align:right;border:1px solid blue'>1.93</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;15</td>
<td style='text-align:right;border:1px solid red'>4,778,710</td>
<td style='text-align:right;border:1px solid red'>254,824</td>
<td style='text-align:right;border:1px solid red'>293</td>
<td style='text-align:right;border:1px solid red'>32,881</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>32</td>
<td style='text-align:right;border:1px solid red'>96.461%</td>
<td style='text-align:right;border:1px solid red'>356</td>
<td style='text-align:right;border:1px solid red'>19</td>
<td style='text-align:right;border:1px solid red'>138</td>
<td style='text-align:right;border:1px solid red'>1,031</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>5,909,786 / 8,727,484</td>
<td style='text-align:right;border:1px solid red'>67</td>
<td style='text-align:right;border:1px solid red'>254,824 / 2,817,698</td>
<td style='text-align:right;border:1px solid red'>9%</td>
<td style='text-align:right;border:1px solid red'>4,778,710 / 8,727,484</td>
<td style='text-align:right;border:1px solid red'>54%</td>
<td style='text-align:right;border:1px solid red'>3,089,624 / 8,727,484</td>
<td style='text-align:right;border:1px solid red'>35%</td>
<td style='text-align:right;border:1px solid red'>2,137,041 / 2,817,698</td>
<td style='text-align:right;border:1px solid red'>76%</td>
<td style='text-align:right;border:1px solid red'>1.47</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;14</td>
<td style='text-align:right;border:1px solid blue'>3,999,442</td>
<td style='text-align:right;border:1px solid blue'>16,795</td>
<td style='text-align:right;border:1px solid blue'>238</td>
<td style='text-align:right;border:1px solid blue'>14,597</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>12</td>
<td style='text-align:right;border:1px solid blue'>95.258%</td>
<td style='text-align:right;border:1px solid blue'>362</td>
<td style='text-align:right;border:1px solid blue'>29</td>
<td style='text-align:right;border:1px solid blue'>142</td>
<td style='text-align:right;border:1px solid blue'>1,034</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>18,480 / 46,595</td>
<td style='text-align:right;border:1px solid blue'>39</td>
<td style='text-align:right;border:1px solid blue'>16,795 / 28,115</td>
<td style='text-align:right;border:1px solid blue'>59%</td>
<td style='text-align:right;border:1px solid blue'>3,999,442 / 3,999,442</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1,041,141 / 3,999,442</td>
<td style='text-align:right;border:1px solid blue'>26%</td>
<td style='text-align:right;border:1px solid blue'>17,164 / 28,115</td>
<td style='text-align:right;border:1px solid blue'>61%</td>
<td style='text-align:right;border:1px solid blue'>1.90</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;13</td>
<td style='text-align:right;border:1px solid red'>3,086,246</td>
<td style='text-align:right;border:1px solid red'>337,047</td>
<td style='text-align:right;border:1px solid red'>183</td>
<td style='text-align:right;border:1px solid red'>46,076</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>41</td>
<td style='text-align:right;border:1px solid red'>97.336%</td>
<td style='text-align:right;border:1px solid red'>371</td>
<td style='text-align:right;border:1px solid red'>13</td>
<td style='text-align:right;border:1px solid red'>142</td>
<td style='text-align:right;border:1px solid red'>1,033</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>3,734,390 / 5,726,623</td>
<td style='text-align:right;border:1px solid red'>65</td>
<td style='text-align:right;border:1px solid red'>337,047 / 1,992,233</td>
<td style='text-align:right;border:1px solid red'>16%</td>
<td style='text-align:right;border:1px solid red'>3,086,246 / 5,726,623</td>
<td style='text-align:right;border:1px solid red'>53%</td>
<td style='text-align:right;border:1px solid red'>1,751,890 / 5,726,623</td>
<td style='text-align:right;border:1px solid red'>30%</td>
<td style='text-align:right;border:1px solid red'>1,427,429 / 1,992,233</td>
<td style='text-align:right;border:1px solid red'>72%</td>
<td style='text-align:right;border:1px solid red'>1.60</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;12</td>
<td style='text-align:right;border:1px solid blue'>2,254,806</td>
<td style='text-align:right;border:1px solid blue'>11,565</td>
<td style='text-align:right;border:1px solid blue'>194</td>
<td style='text-align:right;border:1px solid blue'>21,534</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>92.138%</td>
<td style='text-align:right;border:1px solid blue'>376</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>147</td>
<td style='text-align:right;border:1px solid blue'>1,044</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>12,043 / 33,183</td>
<td style='text-align:right;border:1px solid blue'>36</td>
<td style='text-align:right;border:1px solid blue'>11,565 / 21,140</td>
<td style='text-align:right;border:1px solid blue'>54%</td>
<td style='text-align:right;border:1px solid blue'>2,254,806 / 2,254,806</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>352,131 / 2,254,806</td>
<td style='text-align:right;border:1px solid blue'>15%</td>
<td style='text-align:right;border:1px solid blue'>12,876 / 21,140</td>
<td style='text-align:right;border:1px solid blue'>61%</td>
<td style='text-align:right;border:1px solid blue'>1.94</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;11</td>
<td style='text-align:right;border:1px solid red'>800,873</td>
<td style='text-align:right;border:1px solid red'>179,020</td>
<td style='text-align:right;border:1px solid red'>69</td>
<td style='text-align:right;border:1px solid red'>38,001</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>18</td>
<td style='text-align:right;border:1px solid red'>95.291%</td>
<td style='text-align:right;border:1px solid red'>375</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>146</td>
<td style='text-align:right;border:1px solid red'>1,033</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>735,671 / 1,412,525</td>
<td style='text-align:right;border:1px solid red'>52</td>
<td style='text-align:right;border:1px solid red'>179,020 / 676,854</td>
<td style='text-align:right;border:1px solid red'>26%</td>
<td style='text-align:right;border:1px solid red'>800,873 / 1,412,525</td>
<td style='text-align:right;border:1px solid red'>56%</td>
<td style='text-align:right;border:1px solid red'>397,398 / 1,412,525</td>
<td style='text-align:right;border:1px solid red'>28%</td>
<td style='text-align:right;border:1px solid red'>440,240 / 676,854</td>
<td style='text-align:right;border:1px solid red'>65%</td>
<td style='text-align:right;border:1px solid red'>1.80</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;10</td>
<td style='text-align:right;border:1px solid blue'>518,041</td>
<td style='text-align:right;border:1px solid blue'>5,156</td>
<td style='text-align:right;border:1px solid blue'>100</td>
<td style='text-align:right;border:1px solid blue'>19,441</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>75.535%</td>
<td style='text-align:right;border:1px solid blue'>375</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>146</td>
<td style='text-align:right;border:1px solid blue'>1,037</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>4,774 / 14,830</td>
<td style='text-align:right;border:1px solid blue'>32</td>
<td style='text-align:right;border:1px solid blue'>5,156 / 10,056</td>
<td style='text-align:right;border:1px solid blue'>51%</td>
<td style='text-align:right;border:1px solid blue'>518,041 / 518,041</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>88,288 / 518,041</td>
<td style='text-align:right;border:1px solid blue'>17%</td>
<td style='text-align:right;border:1px solid blue'>6,372 / 10,056</td>
<td style='text-align:right;border:1px solid blue'>63%</td>
<td style='text-align:right;border:1px solid blue'>1.82</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;9</td>
<td style='text-align:right;border:1px solid red'>50,407</td>
<td style='text-align:right;border:1px solid red'>18,670</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>1,799</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>88.339%</td>
<td style='text-align:right;border:1px solid red'>375</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>145</td>
<td style='text-align:right;border:1px solid red'>1,033</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>28,779 / 68,466</td>
<td style='text-align:right;border:1px solid red'>42</td>
<td style='text-align:right;border:1px solid red'>18,670 / 39,687</td>
<td style='text-align:right;border:1px solid red'>47%</td>
<td style='text-align:right;border:1px solid red'>50,407 / 68,466</td>
<td style='text-align:right;border:1px solid red'>73%</td>
<td style='text-align:right;border:1px solid red'>11,956 / 68,466</td>
<td style='text-align:right;border:1px solid red'>17%</td>
<td style='text-align:right;border:1px solid red'>25,073 / 39,687</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>1.85</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;8</td>
<td style='text-align:right;border:1px solid blue'>38,317</td>
<td style='text-align:right;border:1px solid blue'>1,546</td>
<td style='text-align:right;border:1px solid blue'>24</td>
<td style='text-align:right;border:1px solid blue'>1,733</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>30.020%</td>
<td style='text-align:right;border:1px solid blue'>373</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>144</td>
<td style='text-align:right;border:1px solid blue'>1,034</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>1,244 / 4,358</td>
<td style='text-align:right;border:1px solid blue'>28</td>
<td style='text-align:right;border:1px solid blue'>1,546 / 3,114</td>
<td style='text-align:right;border:1px solid blue'>49%</td>
<td style='text-align:right;border:1px solid blue'>38,317 / 38,317</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>4,125 / 38,317</td>
<td style='text-align:right;border:1px solid blue'>10%</td>
<td style='text-align:right;border:1px solid blue'>2,103 / 3,114</td>
<td style='text-align:right;border:1px solid blue'>68%</td>
<td style='text-align:right;border:1px solid blue'>1.68</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;7</td>
<td style='text-align:right;border:1px solid red'>7,776</td>
<td style='text-align:right;border:1px solid red'>3,854</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>571</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>51.632%</td>
<td style='text-align:right;border:1px solid red'>373</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>144</td>
<td style='text-align:right;border:1px solid red'>1,034</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>2,919 / 9,636</td>
<td style='text-align:right;border:1px solid red'>30</td>
<td style='text-align:right;border:1px solid red'>3,854 / 6,717</td>
<td style='text-align:right;border:1px solid red'>57%</td>
<td style='text-align:right;border:1px solid red'>7,776 / 9,636</td>
<td style='text-align:right;border:1px solid red'>80%</td>
<td style='text-align:right;border:1px solid red'>389 / 9,636</td>
<td style='text-align:right;border:1px solid red'>4%</td>
<td style='text-align:right;border:1px solid red'>4,270 / 6,717</td>
<td style='text-align:right;border:1px solid red'>64%</td>
<td style='text-align:right;border:1px solid red'>1.84</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;6</td>
<td style='text-align:right;border:1px solid blue'>5,406</td>
<td style='text-align:right;border:1px solid blue'>328</td>
<td style='text-align:right;border:1px solid blue'>16</td>
<td style='text-align:right;border:1px solid blue'>269</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>29.582%</td>
<td style='text-align:right;border:1px solid blue'>373</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>144</td>
<td style='text-align:right;border:1px solid blue'>1,033</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>289 / 859</td>
<td style='text-align:right;border:1px solid blue'>33</td>
<td style='text-align:right;border:1px solid blue'>328 / 570</td>
<td style='text-align:right;border:1px solid blue'>57%</td>
<td style='text-align:right;border:1px solid blue'>5,406 / 5,406</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>102 / 5,406</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>483 / 570</td>
<td style='text-align:right;border:1px solid blue'>85%</td>
<td style='text-align:right;border:1px solid blue'>1.23</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;5</td>
<td style='text-align:right;border:1px solid red'>1,216</td>
<td style='text-align:right;border:1px solid red'>711</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>163</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>43.604%</td>
<td style='text-align:right;border:1px solid red'>373</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>144</td>
<td style='text-align:right;border:1px solid red'>1,033</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>444 / 1,544</td>
<td style='text-align:right;border:1px solid red'>28</td>
<td style='text-align:right;border:1px solid red'>711 / 1,100</td>
<td style='text-align:right;border:1px solid red'>64%</td>
<td style='text-align:right;border:1px solid red'>1,216 / 1,544</td>
<td style='text-align:right;border:1px solid red'>78%</td>
<td style='text-align:right;border:1px solid red'>5 / 1,544</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>793 / 1,100</td>
<td style='text-align:right;border:1px solid red'>72%</td>
<td style='text-align:right;border:1px solid red'>1.51</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;4</td>
<td style='text-align:right;border:1px solid blue'>533</td>
<td style='text-align:right;border:1px solid blue'>46</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>75</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>373</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>144</td>
<td style='text-align:right;border:1px solid blue'>1,033</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>60 / 124</td>
<td style='text-align:right;border:1px solid blue'>48</td>
<td style='text-align:right;border:1px solid blue'>46 / 64</td>
<td style='text-align:right;border:1px solid blue'>71%</td>
<td style='text-align:right;border:1px solid blue'>533 / 533</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 533</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>63 / 64</td>
<td style='text-align:right;border:1px solid blue'>98%</td>
<td style='text-align:right;border:1px solid blue'>1.02</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;3</td>
<td style='text-align:right;border:1px solid red'>212</td>
<td style='text-align:right;border:1px solid red'>115</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>41</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>60.073%</td>
<td style='text-align:right;border:1px solid red'>373</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>144</td>
<td style='text-align:right;border:1px solid red'>1,033</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>85 / 241</td>
<td style='text-align:right;border:1px solid red'>35</td>
<td style='text-align:right;border:1px solid red'>115 / 156</td>
<td style='text-align:right;border:1px solid red'>73%</td>
<td style='text-align:right;border:1px solid red'>212 / 241</td>
<td style='text-align:right;border:1px solid red'>87%</td>
<td style='text-align:right;border:1px solid red'>0 / 241</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>150 / 156</td>
<td style='text-align:right;border:1px solid red'>96%</td>
<td style='text-align:right;border:1px solid red'>1.04</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;2</td>
<td style='text-align:right;border:1px solid blue'>57</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>23</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>21.525%</td>
<td style='text-align:right;border:1px solid blue'>373</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>144</td>
<td style='text-align:right;border:1px solid blue'>1,033</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>11 / 24</td>
<td style='text-align:right;border:1px solid blue'>45</td>
<td style='text-align:right;border:1px solid blue'>9 / 13</td>
<td style='text-align:right;border:1px solid blue'>69%</td>
<td style='text-align:right;border:1px solid blue'>57 / 57</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 57</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>13 / 13</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;1</td>
<td style='text-align:right;border:1px solid red'>57</td>
<td style='text-align:right;border:1px solid red'>36</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>19</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>37.531%</td>
<td style='text-align:right;border:1px solid red'>373</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>144</td>
<td style='text-align:right;border:1px solid red'>1,033</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>27 / 63</td>
<td style='text-align:right;border:1px solid red'>42</td>
<td style='text-align:right;border:1px solid red'>36 / 36</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>57 / 63</td>
<td style='text-align:right;border:1px solid red'>90%</td>
<td style='text-align:right;border:1px solid red'>0 / 63</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>35 / 36</td>
<td style='text-align:right;border:1px solid red'>97%</td>
<td style='text-align:right;border:1px solid red'>1.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;0</td>
<td style='text-align:right;border:1px solid blue'>36</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>36</td>
<td style='text-align:right;border:1px solid blue'>36</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>33.953%</td>
<td style='text-align:right;border:1px solid blue'>373</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>144</td>
<td style='text-align:right;border:1px solid blue'>1,033</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>2 / 8</td>
<td style='text-align:right;border:1px solid blue'>25</td>
<td style='text-align:right;border:1px solid blue'>1 / 6</td>
<td style='text-align:right;border:1px solid blue'>16%</td>
<td style='text-align:right;border:1px solid blue'>36 / 36</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 36</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6 / 6</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
</table>

#### Sample boards

![Sample boards](images/halma-X8Y8Army10Rule4_30_solve.svg)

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
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;29</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>14</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>363</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>6 / 14</td>
<td style='text-align:right;border:1px solid red'>42</td>
<td style='text-align:right;border:1px solid red'>7 / 8</td>
<td style='text-align:right;border:1px solid red'>87%</td>
<td style='text-align:right;border:1px solid red'>7 / 14</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>0 / 14</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>7 / 8</td>
<td style='text-align:right;border:1px solid red'>88%</td>
<td style='text-align:right;border:1px solid red'>1.12</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;28</td>
<td style='text-align:right;border:1px solid blue'>70</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>363</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>5 / 10</td>
<td style='text-align:right;border:1px solid blue'>50</td>
<td style='text-align:right;border:1px solid blue'>5 / 5</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>70 / 70</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 70</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>5 / 5</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;27</td>
<td style='text-align:right;border:1px solid red'>497</td>
<td style='text-align:right;border:1px solid red'>53</td>
<td style='text-align:right;border:1px solid red'>99</td>
<td style='text-align:right;border:1px solid red'>168</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2.117%</td>
<td style='text-align:right;border:1px solid red'>363</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>548 / 801</td>
<td style='text-align:right;border:1px solid red'>68</td>
<td style='text-align:right;border:1px solid red'>53 / 253</td>
<td style='text-align:right;border:1px solid red'>20%</td>
<td style='text-align:right;border:1px solid red'>497 / 801</td>
<td style='text-align:right;border:1px solid red'>62%</td>
<td style='text-align:right;border:1px solid red'>0 / 801</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>253 / 253</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;26</td>
<td style='text-align:right;border:1px solid blue'>2,002</td>
<td style='text-align:right;border:1px solid blue'>22</td>
<td style='text-align:right;border:1px solid blue'>91</td>
<td style='text-align:right;border:1px solid blue'>104</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>2.766%</td>
<td style='text-align:right;border:1px solid blue'>363</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>7 / 32</td>
<td style='text-align:right;border:1px solid blue'>21</td>
<td style='text-align:right;border:1px solid blue'>22 / 25</td>
<td style='text-align:right;border:1px solid blue'>88%</td>
<td style='text-align:right;border:1px solid blue'>2,002 / 2,002</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 2,002</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>25 / 25</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;25</td>
<td style='text-align:right;border:1px solid red'>5,722</td>
<td style='text-align:right;border:1px solid red'>161</td>
<td style='text-align:right;border:1px solid red'>260</td>
<td style='text-align:right;border:1px solid red'>604</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>25.150%</td>
<td style='text-align:right;border:1px solid red'>363</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>5,779 / 10,764</td>
<td style='text-align:right;border:1px solid red'>53</td>
<td style='text-align:right;border:1px solid red'>161 / 4,985</td>
<td style='text-align:right;border:1px solid red'>3%</td>
<td style='text-align:right;border:1px solid red'>5,722 / 10,764</td>
<td style='text-align:right;border:1px solid red'>53%</td>
<td style='text-align:right;border:1px solid red'>0 / 10,764</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>4,366 / 4,985</td>
<td style='text-align:right;border:1px solid red'>88%</td>
<td style='text-align:right;border:1px solid red'>1.13</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;24</td>
<td style='text-align:right;border:1px solid blue'>10,900</td>
<td style='text-align:right;border:1px solid blue'>45</td>
<td style='text-align:right;border:1px solid blue'>242</td>
<td style='text-align:right;border:1px solid blue'>320</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>45.042%</td>
<td style='text-align:right;border:1px solid blue'>363</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>51 / 106</td>
<td style='text-align:right;border:1px solid blue'>48</td>
<td style='text-align:right;border:1px solid blue'>45 / 55</td>
<td style='text-align:right;border:1px solid blue'>81%</td>
<td style='text-align:right;border:1px solid blue'>10,900 / 10,900</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 10,900</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>55 / 55</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;23</td>
<td style='text-align:right;border:1px solid red'>16,810</td>
<td style='text-align:right;border:1px solid red'>274</td>
<td style='text-align:right;border:1px solid red'>373</td>
<td style='text-align:right;border:1px solid red'>1,032</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>33.469%</td>
<td style='text-align:right;border:1px solid red'>363</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>16,394 / 32,680</td>
<td style='text-align:right;border:1px solid red'>50</td>
<td style='text-align:right;border:1px solid red'>274 / 16,286</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>16,810 / 32,680</td>
<td style='text-align:right;border:1px solid red'>51%</td>
<td style='text-align:right;border:1px solid red'>0 / 32,680</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>14,210 / 16,286</td>
<td style='text-align:right;border:1px solid red'>87%</td>
<td style='text-align:right;border:1px solid red'>1.19</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;22</td>
<td style='text-align:right;border:1px solid blue'>12,642</td>
<td style='text-align:right;border:1px solid blue'>50</td>
<td style='text-align:right;border:1px solid blue'>252</td>
<td style='text-align:right;border:1px solid blue'>530</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>36.986%</td>
<td style='text-align:right;border:1px solid blue'>363</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>57 / 119</td>
<td style='text-align:right;border:1px solid blue'>47</td>
<td style='text-align:right;border:1px solid blue'>50 / 62</td>
<td style='text-align:right;border:1px solid blue'>80%</td>
<td style='text-align:right;border:1px solid blue'>12,642 / 12,642</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>5 / 12,642</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>60 / 62</td>
<td style='text-align:right;border:1px solid blue'>97%</td>
<td style='text-align:right;border:1px solid blue'>1.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;21</td>
<td style='text-align:right;border:1px solid red'>13,407</td>
<td style='text-align:right;border:1px solid red'>319</td>
<td style='text-align:right;border:1px solid red'>268</td>
<td style='text-align:right;border:1px solid red'>1,218</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>33.286%</td>
<td style='text-align:right;border:1px solid red'>363</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>14,847 / 27,965</td>
<td style='text-align:right;border:1px solid red'>53</td>
<td style='text-align:right;border:1px solid red'>319 / 13,118</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>13,407 / 27,965</td>
<td style='text-align:right;border:1px solid red'>47%</td>
<td style='text-align:right;border:1px solid red'>10 / 27,965</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11,064 / 13,118</td>
<td style='text-align:right;border:1px solid red'>84%</td>
<td style='text-align:right;border:1px solid red'>1.23</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;20</td>
<td style='text-align:right;border:1px solid blue'>3,060</td>
<td style='text-align:right;border:1px solid blue'>158</td>
<td style='text-align:right;border:1px solid blue'>19</td>
<td style='text-align:right;border:1px solid blue'>309</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>28.286%</td>
<td style='text-align:right;border:1px solid blue'>363</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>31 / 206</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>158 / 175</td>
<td style='text-align:right;border:1px solid blue'>90%</td>
<td style='text-align:right;border:1px solid blue'>3,060 / 3,060</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>9 / 3,060</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>161 / 175</td>
<td style='text-align:right;border:1px solid blue'>92%</td>
<td style='text-align:right;border:1px solid blue'>1.10</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;19</td>
<td style='text-align:right;border:1px solid red'>2,805</td>
<td style='text-align:right;border:1px solid red'>178</td>
<td style='text-align:right;border:1px solid red'>17</td>
<td style='text-align:right;border:1px solid red'>203</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>22.260%</td>
<td style='text-align:right;border:1px solid red'>363</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2,548 / 4,209</td>
<td style='text-align:right;border:1px solid red'>60</td>
<td style='text-align:right;border:1px solid red'>178 / 1,661</td>
<td style='text-align:right;border:1px solid red'>10%</td>
<td style='text-align:right;border:1px solid red'>2,805 / 4,209</td>
<td style='text-align:right;border:1px solid red'>66%</td>
<td style='text-align:right;border:1px solid red'>0 / 4,209</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>1,511 / 1,661</td>
<td style='text-align:right;border:1px solid red'>91%</td>
<td style='text-align:right;border:1px solid red'>1.13</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;18</td>
<td style='text-align:right;border:1px solid blue'>1,572</td>
<td style='text-align:right;border:1px solid blue'>193</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>100</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>39.168%</td>
<td style='text-align:right;border:1px solid blue'>363</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>100 / 343</td>
<td style='text-align:right;border:1px solid blue'>29</td>
<td style='text-align:right;border:1px solid blue'>193 / 243</td>
<td style='text-align:right;border:1px solid blue'>79%</td>
<td style='text-align:right;border:1px solid blue'>1,572 / 1,572</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 1,572</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>227 / 243</td>
<td style='text-align:right;border:1px solid blue'>93%</td>
<td style='text-align:right;border:1px solid blue'>1.09</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;17</td>
<td style='text-align:right;border:1px solid red'>1,068</td>
<td style='text-align:right;border:1px solid red'>112</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>72</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>49.736%</td>
<td style='text-align:right;border:1px solid red'>363</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1,038 / 1,528</td>
<td style='text-align:right;border:1px solid red'>67</td>
<td style='text-align:right;border:1px solid red'>112 / 490</td>
<td style='text-align:right;border:1px solid red'>22%</td>
<td style='text-align:right;border:1px solid red'>1,068 / 1,528</td>
<td style='text-align:right;border:1px solid red'>69%</td>
<td style='text-align:right;border:1px solid red'>0 / 1,528</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>435 / 490</td>
<td style='text-align:right;border:1px solid red'>89%</td>
<td style='text-align:right;border:1px solid red'>1.11</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;16</td>
<td style='text-align:right;border:1px solid blue'>646</td>
<td style='text-align:right;border:1px solid blue'>133</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>52</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>5.551%</td>
<td style='text-align:right;border:1px solid blue'>363</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>68 / 253</td>
<td style='text-align:right;border:1px solid blue'>26</td>
<td style='text-align:right;border:1px solid blue'>133 / 185</td>
<td style='text-align:right;border:1px solid blue'>71%</td>
<td style='text-align:right;border:1px solid blue'>646 / 646</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>3 / 646</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>172 / 185</td>
<td style='text-align:right;border:1px solid blue'>93%</td>
<td style='text-align:right;border:1px solid blue'>1.07</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;15</td>
<td style='text-align:right;border:1px solid red'>333</td>
<td style='text-align:right;border:1px solid red'>61</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>36</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>59.846%</td>
<td style='text-align:right;border:1px solid red'>363</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>320 / 440</td>
<td style='text-align:right;border:1px solid red'>72</td>
<td style='text-align:right;border:1px solid red'>61 / 120</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>333 / 440</td>
<td style='text-align:right;border:1px solid red'>75%</td>
<td style='text-align:right;border:1px solid red'>1 / 440</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>118 / 120</td>
<td style='text-align:right;border:1px solid red'>98%</td>
<td style='text-align:right;border:1px solid red'>1.02</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;14</td>
<td style='text-align:right;border:1px solid blue'>177</td>
<td style='text-align:right;border:1px solid blue'>51</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>6.439%</td>
<td style='text-align:right;border:1px solid blue'>363</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>32 / 99</td>
<td style='text-align:right;border:1px solid blue'>32</td>
<td style='text-align:right;border:1px solid blue'>51 / 67</td>
<td style='text-align:right;border:1px solid blue'>76%</td>
<td style='text-align:right;border:1px solid blue'>177 / 177</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>3 / 177</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>67 / 67</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;13</td>
<td style='text-align:right;border:1px solid red'>125</td>
<td style='text-align:right;border:1px solid red'>28</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>20</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>45.801%</td>
<td style='text-align:right;border:1px solid red'>363</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>104 / 149</td>
<td style='text-align:right;border:1px solid red'>69</td>
<td style='text-align:right;border:1px solid red'>28 / 45</td>
<td style='text-align:right;border:1px solid red'>62%</td>
<td style='text-align:right;border:1px solid red'>125 / 149</td>
<td style='text-align:right;border:1px solid red'>83%</td>
<td style='text-align:right;border:1px solid red'>1 / 149</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>45 / 45</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;12</td>
<td style='text-align:right;border:1px solid blue'>35</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>26.312%</td>
<td style='text-align:right;border:1px solid blue'>363</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>3 / 19</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>15 / 16</td>
<td style='text-align:right;border:1px solid blue'>93%</td>
<td style='text-align:right;border:1px solid blue'>35 / 35</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1 / 35</td>
<td style='text-align:right;border:1px solid blue'>2%</td>
<td style='text-align:right;border:1px solid blue'>16 / 16</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;11</td>
<td style='text-align:right;border:1px solid red'>38</td>
<td style='text-align:right;border:1px solid red'>14</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>27.969%</td>
<td style='text-align:right;border:1px solid red'>363</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>28 / 46</td>
<td style='text-align:right;border:1px solid red'>60</td>
<td style='text-align:right;border:1px solid red'>14 / 18</td>
<td style='text-align:right;border:1px solid red'>77%</td>
<td style='text-align:right;border:1px solid red'>38 / 46</td>
<td style='text-align:right;border:1px solid red'>82%</td>
<td style='text-align:right;border:1px solid red'>0 / 46</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>18 / 18</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;10</td>
<td style='text-align:right;border:1px solid blue'>27</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>7.782%</td>
<td style='text-align:right;border:1px solid blue'>363</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>2 / 9</td>
<td style='text-align:right;border:1px solid blue'>22</td>
<td style='text-align:right;border:1px solid blue'>5 / 7</td>
<td style='text-align:right;border:1px solid blue'>71%</td>
<td style='text-align:right;border:1px solid blue'>27 / 27</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 27</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>7 / 7</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;9</td>
<td style='text-align:right;border:1px solid red'>27</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>14</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.712%</td>
<td style='text-align:right;border:1px solid red'>363</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>29 / 40</td>
<td style='text-align:right;border:1px solid red'>72</td>
<td style='text-align:right;border:1px solid red'>11 / 11</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>27 / 40</td>
<td style='text-align:right;border:1px solid red'>67%</td>
<td style='text-align:right;border:1px solid red'>0 / 40</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11 / 11</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;8</td>
<td style='text-align:right;border:1px solid blue'>13</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>363</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0 / 8</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>5 / 8</td>
<td style='text-align:right;border:1px solid blue'>62%</td>
<td style='text-align:right;border:1px solid blue'>13 / 13</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 13</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>8 / 8</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;7</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>15</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>23.441%</td>
<td style='text-align:right;border:1px solid red'>363</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>13 / 18</td>
<td style='text-align:right;border:1px solid red'>72</td>
<td style='text-align:right;border:1px solid red'>5 / 5</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>8 / 18</td>
<td style='text-align:right;border:1px solid red'>44%</td>
<td style='text-align:right;border:1px solid red'>0 / 18</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>5 / 5</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;6</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>5.837%</td>
<td style='text-align:right;border:1px solid blue'>363</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0 / 5</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>3 / 5</td>
<td style='text-align:right;border:1px solid blue'>60%</td>
<td style='text-align:right;border:1px solid blue'>5 / 5</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 5</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>5 / 5</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;5</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>35.670%</td>
<td style='text-align:right;border:1px solid red'>363</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>3 / 6</td>
<td style='text-align:right;border:1px solid red'>50</td>
<td style='text-align:right;border:1px solid red'>2 / 3</td>
<td style='text-align:right;border:1px solid red'>66%</td>
<td style='text-align:right;border:1px solid red'>4 / 6</td>
<td style='text-align:right;border:1px solid red'>66%</td>
<td style='text-align:right;border:1px solid red'>0 / 6</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>3 / 3</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;4</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>363</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1 / 4</td>
<td style='text-align:right;border:1px solid blue'>25</td>
<td style='text-align:right;border:1px solid blue'>2 / 3</td>
<td style='text-align:right;border:1px solid blue'>66%</td>
<td style='text-align:right;border:1px solid blue'>2 / 2</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 2</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>3 / 3</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;3</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>26.076%</td>
<td style='text-align:right;border:1px solid red'>363</td>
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
<td style='text-align:right;border:1px solid red'>1 / 2</td>
<td style='text-align:right;border:1px solid red'>50%</td>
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
<td style='text-align:right;border:1px solid blue'>363</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0 / 2</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1 / 2</td>
<td style='text-align:right;border:1px solid blue'>50%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 1</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>2 / 2</td>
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
<td style='text-align:right;border:1px solid red'>363</td>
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
<td style='text-align:right;border:1px solid blue'>364</td>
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

![Sample boards](images/halma-X8Y8Army10Rule4_30_backtrack.svg)

