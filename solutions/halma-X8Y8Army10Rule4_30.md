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
<tr><th style='text-align:left'>Main memory</th><td>16.802 GB (15.648 GiB)</td></tr>
<tr><th style='text-align:left'>Swap space</th><td>250.058 GB (232.885 GiB)</td></tr>
<tr><th style='text-align:left'>Logical CPUs</th><td>8 x Intel(R) Xeon(R) CPU E3-1230 V2 @ 3.30GHz</td></tr>
<tr><th style='text-align:left'>Threads</th><td>8</td></tr>
<tr><th style='text-align:left'>Start</th><td>2017-07-13 21:21:09 +0200</td></tr>
<tr><th style='text-align:left'>Stop</th><td>2017-07-13 21:22:32 +0200</td></tr>
<tr><th style='text-align:left'>Commit id</th><td>3b0cc7a35fb94593dd84fe1c7f191bae10a0a644</td></tr>
<tr><th style='text-align:left'>Commit time</th><td>2017-07-11 17:20:36 +0200</td></tr>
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

### Solve (54 seconds)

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
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;29</td>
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
<td style='text-align:right;border:1px solid red'>12 / 14</td>
<td style='text-align:right;border:1px solid red'>86%</td>
<td style='text-align:right;border:1px solid red'>1.14</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;28</td>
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
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;27</td>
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
<td style='text-align:right;border:1px solid red'>1,428 / 1,442</td>
<td style='text-align:right;border:1px solid red'>99%</td>
<td style='text-align:right;border:1px solid red'>1.01</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;26</td>
<td style='text-align:right;border:1px solid blue'>9,762</td>
<td style='text-align:right;border:1px solid blue'>78</td>
<td style='text-align:right;border:1px solid blue'>195</td>
<td style='text-align:right;border:1px solid blue'>520</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>25.457%</td>
<td style='text-align:right;border:1px solid blue'>169</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>78 / 15,210</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9,762 / 15,210</td>
<td style='text-align:right;border:1px solid blue'>64%</td>
<td style='text-align:right;border:1px solid blue'>0 / 15,210</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>14,950 / 15,210</td>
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
<td style='text-align:right;border:1px solid red'>72.644%</td>
<td style='text-align:right;border:1px solid red'>169</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>510 / 159,276</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>76,068 / 159,276</td>
<td style='text-align:right;border:1px solid red'>47%</td>
<td style='text-align:right;border:1px solid red'>0 / 159,276</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>123,542 / 159,276</td>
<td style='text-align:right;border:1px solid red'>78%</td>
<td style='text-align:right;border:1px solid red'>1.34</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;24</td>
<td style='text-align:right;border:1px solid blue'>351,372</td>
<td style='text-align:right;border:1px solid blue'>350</td>
<td style='text-align:right;border:1px solid blue'>2,386</td>
<td style='text-align:right;border:1px solid blue'>15,216</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>35.586%</td>
<td style='text-align:right;border:1px solid blue'>173</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>350 / 835,248</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>351,372 / 835,248</td>
<td style='text-align:right;border:1px solid blue'>42%</td>
<td style='text-align:right;border:1px solid blue'>0 / 835,248</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>740,934 / 835,248</td>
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
<td style='text-align:right;border:1px solid red'>89.696%</td>
<td style='text-align:right;border:1px solid red'>179</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>3,645 / 6,056,784</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>2,322,641 / 6,056,784</td>
<td style='text-align:right;border:1px solid red'>38%</td>
<td style='text-align:right;border:1px solid red'>0 / 6,056,784</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>4,906,502 / 6,056,784</td>
<td style='text-align:right;border:1px solid red'>81%</td>
<td style='text-align:right;border:1px solid red'>1.30</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;22</td>
<td style='text-align:right;border:1px solid blue'>1,788,253</td>
<td style='text-align:right;border:1px solid blue'>1,331</td>
<td style='text-align:right;border:1px solid blue'>4,411</td>
<td style='text-align:right;border:1px solid blue'>79,483</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>57.092%</td>
<td style='text-align:right;border:1px solid blue'>211</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>162</td>
<td style='text-align:right;border:1px solid blue'>1,184</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1,331 / 5,871,974</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,788,253 / 5,871,974</td>
<td style='text-align:right;border:1px solid blue'>30%</td>
<td style='text-align:right;border:1px solid blue'>6,273 / 5,871,974</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>4,559,133 / 5,871,974</td>
<td style='text-align:right;border:1px solid blue'>78%</td>
<td style='text-align:right;border:1px solid blue'>1.41</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;21</td>
<td style='text-align:right;border:1px solid red'>9,307,334</td>
<td style='text-align:right;border:1px solid red'>40,528</td>
<td style='text-align:right;border:1px solid red'>6,992</td>
<td style='text-align:right;border:1px solid red'>131,967</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>10</td>
<td style='text-align:right;border:1px solid red'>92.711%</td>
<td style='text-align:right;border:1px solid red'>212</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>162</td>
<td style='text-align:right;border:1px solid red'>1,220</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>12,966</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>40,528 / 27,390,114</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9,307,334 / 27,390,114</td>
<td style='text-align:right;border:1px solid red'>33%</td>
<td style='text-align:right;border:1px solid red'>116,737 / 27,390,114</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>22,277,354 / 27,390,114</td>
<td style='text-align:right;border:1px solid red'>81%</td>
<td style='text-align:right;border:1px solid red'>1.31</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;20</td>
<td style='text-align:right;border:1px solid blue'>1,171,762</td>
<td style='text-align:right;border:1px solid blue'>6,015</td>
<td style='text-align:right;border:1px solid blue'>460</td>
<td style='text-align:right;border:1px solid blue'>131,829</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>95.563%</td>
<td style='text-align:right;border:1px solid blue'>192</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>143</td>
<td style='text-align:right;border:1px solid blue'>1,047</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>25,864</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>6,015 / 2,772,749</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,171,762 / 2,772,749</td>
<td style='text-align:right;border:1px solid blue'>42%</td>
<td style='text-align:right;border:1px solid blue'>494,498 / 2,772,749</td>
<td style='text-align:right;border:1px solid blue'>17%</td>
<td style='text-align:right;border:1px solid blue'>1,739,330 / 2,772,749</td>
<td style='text-align:right;border:1px solid blue'>63%</td>
<td style='text-align:right;border:1px solid blue'>1.74</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;19</td>
<td style='text-align:right;border:1px solid red'>8,427,706</td>
<td style='text-align:right;border:1px solid red'>175,929</td>
<td style='text-align:right;border:1px solid red'>1,401</td>
<td style='text-align:right;border:1px solid red'>101,151</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>91.511%</td>
<td style='text-align:right;border:1px solid red'>203</td>
<td style='text-align:right;border:1px solid red'>33</td>
<td style='text-align:right;border:1px solid red'>135</td>
<td style='text-align:right;border:1px solid red'>1,031</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>30,395</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>175,929 / 14,130,518</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>8,427,706 / 14,130,518</td>
<td style='text-align:right;border:1px solid red'>59%</td>
<td style='text-align:right;border:1px solid red'>5,613,660 / 14,130,518</td>
<td style='text-align:right;border:1px solid red'>39%</td>
<td style='text-align:right;border:1px solid red'>12,702,567 / 14,130,518</td>
<td style='text-align:right;border:1px solid red'>90%</td>
<td style='text-align:right;border:1px solid red'>1.16</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;18</td>
<td style='text-align:right;border:1px solid blue'>3,496,252</td>
<td style='text-align:right;border:1px solid blue'>18,775</td>
<td style='text-align:right;border:1px solid blue'>324</td>
<td style='text-align:right;border:1px solid blue'>54,695</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>16</td>
<td style='text-align:right;border:1px solid blue'>89.890%</td>
<td style='text-align:right;border:1px solid blue'>212</td>
<td style='text-align:right;border:1px solid blue'>31</td>
<td style='text-align:right;border:1px solid blue'>140</td>
<td style='text-align:right;border:1px solid blue'>1,051</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>18,775 / 6,100,774</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>3,496,252 / 6,100,774</td>
<td style='text-align:right;border:1px solid blue'>57%</td>
<td style='text-align:right;border:1px solid blue'>3,057,422 / 6,100,774</td>
<td style='text-align:right;border:1px solid blue'>50%</td>
<td style='text-align:right;border:1px solid blue'>3,779,775 / 6,100,774</td>
<td style='text-align:right;border:1px solid blue'>62%</td>
<td style='text-align:right;border:1px solid blue'>1.86</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;17</td>
<td style='text-align:right;border:1px solid red'>26,616,021</td>
<td style='text-align:right;border:1px solid red'>587,934</td>
<td style='text-align:right;border:1px solid red'>1,417</td>
<td style='text-align:right;border:1px solid red'>141,485</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>24</td>
<td style='text-align:right;border:1px solid red'>92.676%</td>
<td style='text-align:right;border:1px solid red'>278</td>
<td style='text-align:right;border:1px solid red'>104</td>
<td style='text-align:right;border:1px solid red'>139</td>
<td style='text-align:right;border:1px solid red'>1,038</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1,572</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>587,934 / 44,213,951</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>26,616,021 / 44,213,951</td>
<td style='text-align:right;border:1px solid red'>60%</td>
<td style='text-align:right;border:1px solid red'>27,373,995 / 44,213,951</td>
<td style='text-align:right;border:1px solid red'>61%</td>
<td style='text-align:right;border:1px solid red'>40,086,762 / 44,213,951</td>
<td style='text-align:right;border:1px solid red'>91%</td>
<td style='text-align:right;border:1px solid red'>1.15</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;16</td>
<td style='text-align:right;border:1px solid blue'>6,494,524</td>
<td style='text-align:right;border:1px solid blue'>32,025</td>
<td style='text-align:right;border:1px solid blue'>354</td>
<td style='text-align:right;border:1px solid blue'>59,059</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>47</td>
<td style='text-align:right;border:1px solid blue'>95.995%</td>
<td style='text-align:right;border:1px solid blue'>283</td>
<td style='text-align:right;border:1px solid blue'>56</td>
<td style='text-align:right;border:1px solid blue'>149</td>
<td style='text-align:right;border:1px solid blue'>1,084</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>141</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>32,025 / 11,346,042</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6,494,524 / 11,346,042</td>
<td style='text-align:right;border:1px solid blue'>57%</td>
<td style='text-align:right;border:1px solid blue'>4,869,687 / 11,346,042</td>
<td style='text-align:right;border:1px solid blue'>42%</td>
<td style='text-align:right;border:1px solid blue'>7,422,173 / 11,346,042</td>
<td style='text-align:right;border:1px solid blue'>65%</td>
<td style='text-align:right;border:1px solid blue'>1.75</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;15</td>
<td style='text-align:right;border:1px solid red'>38,054,264</td>
<td style='text-align:right;border:1px solid red'>1,408,410</td>
<td style='text-align:right;border:1px solid red'>1,188</td>
<td style='text-align:right;border:1px solid red'>253,265</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>43</td>
<td style='text-align:right;border:1px solid red'>91.667%</td>
<td style='text-align:right;border:1px solid red'>329</td>
<td style='text-align:right;border:1px solid red'>149</td>
<td style='text-align:right;border:1px solid red'>145</td>
<td style='text-align:right;border:1px solid red'>1,045</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>13,637</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>1,408,410 / 62,998,568</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>38,054,264 / 62,998,568</td>
<td style='text-align:right;border:1px solid red'>60%</td>
<td style='text-align:right;border:1px solid red'>39,701,773 / 62,998,568</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>54,087,446 / 62,998,568</td>
<td style='text-align:right;border:1px solid red'>86%</td>
<td style='text-align:right;border:1px solid red'>1.28</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;14</td>
<td style='text-align:right;border:1px solid blue'>8,096,422</td>
<td style='text-align:right;border:1px solid blue'>33,152</td>
<td style='text-align:right;border:1px solid blue'>436</td>
<td style='text-align:right;border:1px solid blue'>76,641</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>65</td>
<td style='text-align:right;border:1px solid blue'>96.375%</td>
<td style='text-align:right;border:1px solid blue'>343</td>
<td style='text-align:right;border:1px solid blue'>65</td>
<td style='text-align:right;border:1px solid blue'>168</td>
<td style='text-align:right;border:1px solid blue'>1,139</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>102</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>33,152 / 14,484,939</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>8,096,422 / 14,484,939</td>
<td style='text-align:right;border:1px solid blue'>55%</td>
<td style='text-align:right;border:1px solid blue'>4,202,195 / 14,484,939</td>
<td style='text-align:right;border:1px solid blue'>29%</td>
<td style='text-align:right;border:1px solid blue'>8,500,417 / 14,484,939</td>
<td style='text-align:right;border:1px solid blue'>59%</td>
<td style='text-align:right;border:1px solid blue'>1.88</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;13</td>
<td style='text-align:right;border:1px solid red'>31,836,185</td>
<td style='text-align:right;border:1px solid red'>2,212,696</td>
<td style='text-align:right;border:1px solid red'>960</td>
<td style='text-align:right;border:1px solid red'>125,644</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>50</td>
<td style='text-align:right;border:1px solid red'>91.243%</td>
<td style='text-align:right;border:1px solid red'>365</td>
<td style='text-align:right;border:1px solid red'>111</td>
<td style='text-align:right;border:1px solid red'>187</td>
<td style='text-align:right;border:1px solid red'>1,132</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>38,360</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>2,212,696 / 52,987,228</td>
<td style='text-align:right;border:1px solid red'>4%</td>
<td style='text-align:right;border:1px solid red'>31,836,185 / 52,987,228</td>
<td style='text-align:right;border:1px solid red'>60%</td>
<td style='text-align:right;border:1px solid red'>28,529,463 / 52,987,228</td>
<td style='text-align:right;border:1px solid red'>53%</td>
<td style='text-align:right;border:1px solid red'>43,379,364 / 52,987,228</td>
<td style='text-align:right;border:1px solid red'>82%</td>
<td style='text-align:right;border:1px solid red'>1.34</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;12</td>
<td style='text-align:right;border:1px solid blue'>6,526,848</td>
<td style='text-align:right;border:1px solid blue'>21,155</td>
<td style='text-align:right;border:1px solid blue'>564</td>
<td style='text-align:right;border:1px solid blue'>156,805</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>49</td>
<td style='text-align:right;border:1px solid blue'>95.353%</td>
<td style='text-align:right;border:1px solid blue'>370</td>
<td style='text-align:right;border:1px solid blue'>31</td>
<td style='text-align:right;border:1px solid blue'>195</td>
<td style='text-align:right;border:1px solid blue'>1,214</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>21,155 / 11,933,658</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6,526,848 / 11,933,658</td>
<td style='text-align:right;border:1px solid blue'>54%</td>
<td style='text-align:right;border:1px solid blue'>1,234,214 / 11,933,658</td>
<td style='text-align:right;border:1px solid blue'>10%</td>
<td style='text-align:right;border:1px solid blue'>8,085,685 / 11,933,658</td>
<td style='text-align:right;border:1px solid blue'>68%</td>
<td style='text-align:right;border:1px solid blue'>1.66</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;11</td>
<td style='text-align:right;border:1px solid red'>11,589,129</td>
<td style='text-align:right;border:1px solid red'>1,729,106</td>
<td style='text-align:right;border:1px solid red'>547</td>
<td style='text-align:right;border:1px solid red'>164,548</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>33</td>
<td style='text-align:right;border:1px solid red'>92.185%</td>
<td style='text-align:right;border:1px solid red'>341</td>
<td style='text-align:right;border:1px solid red'>39</td>
<td style='text-align:right;border:1px solid red'>166</td>
<td style='text-align:right;border:1px solid red'>1,066</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>42,242</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>1,729,106 / 18,752,196</td>
<td style='text-align:right;border:1px solid red'>9%</td>
<td style='text-align:right;border:1px solid red'>11,589,129 / 18,752,196</td>
<td style='text-align:right;border:1px solid red'>61%</td>
<td style='text-align:right;border:1px solid red'>6,171,353 / 18,752,196</td>
<td style='text-align:right;border:1px solid red'>32%</td>
<td style='text-align:right;border:1px solid red'>13,741,457 / 18,752,196</td>
<td style='text-align:right;border:1px solid red'>73%</td>
<td style='text-align:right;border:1px solid red'>1.55</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;10</td>
<td style='text-align:right;border:1px solid blue'>2,606,756</td>
<td style='text-align:right;border:1px solid blue'>9,041</td>
<td style='text-align:right;border:1px solid blue'>556</td>
<td style='text-align:right;border:1px solid blue'>215,718</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>90.167%</td>
<td style='text-align:right;border:1px solid blue'>344</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>172</td>
<td style='text-align:right;border:1px solid blue'>1,109</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>9,041 / 5,029,862</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>2,606,756 / 5,029,862</td>
<td style='text-align:right;border:1px solid blue'>51%</td>
<td style='text-align:right;border:1px solid blue'>188,557 / 5,029,862</td>
<td style='text-align:right;border:1px solid blue'>3%</td>
<td style='text-align:right;border:1px solid blue'>3,117,819 / 5,029,862</td>
<td style='text-align:right;border:1px solid blue'>62%</td>
<td style='text-align:right;border:1px solid blue'>1.81</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;9</td>
<td style='text-align:right;border:1px solid red'>2,062,436</td>
<td style='text-align:right;border:1px solid red'>601,135</td>
<td style='text-align:right;border:1px solid red'>228</td>
<td style='text-align:right;border:1px solid red'>99,642</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>92.350%</td>
<td style='text-align:right;border:1px solid red'>324</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>152</td>
<td style='text-align:right;border:1px solid red'>1,034</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>13,007</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>601,135 / 3,180,359</td>
<td style='text-align:right;border:1px solid red'>18%</td>
<td style='text-align:right;border:1px solid red'>2,062,436 / 3,180,359</td>
<td style='text-align:right;border:1px solid red'>64%</td>
<td style='text-align:right;border:1px solid red'>676,746 / 3,180,359</td>
<td style='text-align:right;border:1px solid red'>21%</td>
<td style='text-align:right;border:1px solid red'>2,042,064 / 3,180,359</td>
<td style='text-align:right;border:1px solid red'>64%</td>
<td style='text-align:right;border:1px solid red'>1.78</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;8</td>
<td style='text-align:right;border:1px solid blue'>507,721</td>
<td style='text-align:right;border:1px solid blue'>2,904</td>
<td style='text-align:right;border:1px solid blue'>330</td>
<td style='text-align:right;border:1px solid blue'>123,847</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>79.692%</td>
<td style='text-align:right;border:1px solid blue'>315</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>143</td>
<td style='text-align:right;border:1px solid blue'>1,037</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>2,904 / 959,755</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>507,721 / 959,755</td>
<td style='text-align:right;border:1px solid blue'>52%</td>
<td style='text-align:right;border:1px solid blue'>11,287 / 959,755</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>481,681 / 959,755</td>
<td style='text-align:right;border:1px solid blue'>50%</td>
<td style='text-align:right;border:1px solid blue'>1.94</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;7</td>
<td style='text-align:right;border:1px solid red'>137,655</td>
<td style='text-align:right;border:1px solid red'>53,220</td>
<td style='text-align:right;border:1px solid red'>47</td>
<td style='text-align:right;border:1px solid red'>10,921</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>78.372%</td>
<td style='text-align:right;border:1px solid red'>312</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>140</td>
<td style='text-align:right;border:1px solid red'>1,025</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>17</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>53,220 / 176,644</td>
<td style='text-align:right;border:1px solid red'>30%</td>
<td style='text-align:right;border:1px solid red'>137,655 / 176,644</td>
<td style='text-align:right;border:1px solid red'>77%</td>
<td style='text-align:right;border:1px solid red'>28,271 / 176,644</td>
<td style='text-align:right;border:1px solid red'>16%</td>
<td style='text-align:right;border:1px solid red'>109,548 / 176,644</td>
<td style='text-align:right;border:1px solid red'>62%</td>
<td style='text-align:right;border:1px solid red'>1.88</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;6</td>
<td style='text-align:right;border:1px solid blue'>52,200</td>
<td style='text-align:right;border:1px solid blue'>656</td>
<td style='text-align:right;border:1px solid blue'>107</td>
<td style='text-align:right;border:1px solid blue'>9,181</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>67.617%</td>
<td style='text-align:right;border:1px solid blue'>306</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,025</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>656 / 70,575</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>52,200 / 70,575</td>
<td style='text-align:right;border:1px solid blue'>73%</td>
<td style='text-align:right;border:1px solid blue'>436 / 70,575</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>51,052 / 70,575</td>
<td style='text-align:right;border:1px solid blue'>72%</td>
<td style='text-align:right;border:1px solid blue'>1.49</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;5</td>
<td style='text-align:right;border:1px solid red'>16,757</td>
<td style='text-align:right;border:1px solid red'>7,662</td>
<td style='text-align:right;border:1px solid red'>25</td>
<td style='text-align:right;border:1px solid red'>2,652</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>70.506%</td>
<td style='text-align:right;border:1px solid red'>306</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,025</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>28</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>7,662 / 20,371</td>
<td style='text-align:right;border:1px solid red'>37%</td>
<td style='text-align:right;border:1px solid red'>16,757 / 20,371</td>
<td style='text-align:right;border:1px solid red'>82%</td>
<td style='text-align:right;border:1px solid red'>734 / 20,371</td>
<td style='text-align:right;border:1px solid red'>3%</td>
<td style='text-align:right;border:1px solid red'>13,301 / 20,371</td>
<td style='text-align:right;border:1px solid red'>65%</td>
<td style='text-align:right;border:1px solid red'>1.76</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;4</td>
<td style='text-align:right;border:1px solid blue'>3,731</td>
<td style='text-align:right;border:1px solid blue'>89</td>
<td style='text-align:right;border:1px solid blue'>57</td>
<td style='text-align:right;border:1px solid blue'>709</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>88.738%</td>
<td style='text-align:right;border:1px solid blue'>306</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>89 / 5,091</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>3,731 / 5,091</td>
<td style='text-align:right;border:1px solid blue'>73%</td>
<td style='text-align:right;border:1px solid blue'>5 / 5,091</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>4,962 / 5,091</td>
<td style='text-align:right;border:1px solid blue'>97%</td>
<td style='text-align:right;border:1px solid blue'>1.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;3</td>
<td style='text-align:right;border:1px solid red'>1,547</td>
<td style='text-align:right;border:1px solid red'>828</td>
<td style='text-align:right;border:1px solid red'>17</td>
<td style='text-align:right;border:1px solid red'>180</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>42.947%</td>
<td style='text-align:right;border:1px solid red'>306</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>828 / 1,763</td>
<td style='text-align:right;border:1px solid red'>46%</td>
<td style='text-align:right;border:1px solid red'>1,547 / 1,763</td>
<td style='text-align:right;border:1px solid red'>87%</td>
<td style='text-align:right;border:1px solid red'>0 / 1,763</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>1,268 / 1,763</td>
<td style='text-align:right;border:1px solid red'>72%</td>
<td style='text-align:right;border:1px solid red'>1.54</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;2</td>
<td style='text-align:right;border:1px solid blue'>121</td>
<td style='text-align:right;border:1px solid blue'>10</td>
<td style='text-align:right;border:1px solid blue'>16</td>
<td style='text-align:right;border:1px solid blue'>68</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>306</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>10 / 168</td>
<td style='text-align:right;border:1px solid blue'>5%</td>
<td style='text-align:right;border:1px solid blue'>121 / 168</td>
<td style='text-align:right;border:1px solid blue'>72%</td>
<td style='text-align:right;border:1px solid blue'>0 / 168</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>168 / 168</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;1</td>
<td style='text-align:right;border:1px solid red'>56</td>
<td style='text-align:right;border:1px solid red'>35</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>18</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>306</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>35 / 62</td>
<td style='text-align:right;border:1px solid red'>56%</td>
<td style='text-align:right;border:1px solid red'>56 / 62</td>
<td style='text-align:right;border:1px solid red'>90%</td>
<td style='text-align:right;border:1px solid red'>0 / 62</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>60 / 62</td>
<td style='text-align:right;border:1px solid red'>97%</td>
<td style='text-align:right;border:1px solid red'>1.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;0</td>
<td style='text-align:right;border:1px solid blue'>56</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>56</td>
<td style='text-align:right;border:1px solid blue'>56</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>306</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>1 / 56</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>56 / 56</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 56</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>56 / 56</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
</table>

#### Sample boards

![Sample boards](images/halma-X8Y8Army10Rule4_30_solve.svg)

### Backtrack (28 seconds)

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
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;29</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>14</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>306</td>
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
<td style='text-align:right;border:1px solid red'>12 / 14</td>
<td style='text-align:right;border:1px solid red'>86%</td>
<td style='text-align:right;border:1px solid red'>1.14</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;28</td>
<td style='text-align:right;border:1px solid blue'>98</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>306</td>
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
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;27</td>
<td style='text-align:right;border:1px solid red'>910</td>
<td style='text-align:right;border:1px solid red'>67</td>
<td style='text-align:right;border:1px solid red'>130</td>
<td style='text-align:right;border:1px solid red'>206</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>306</td>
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
<td style='text-align:right;border:1px solid red'>1,428 / 1,442</td>
<td style='text-align:right;border:1px solid red'>99%</td>
<td style='text-align:right;border:1px solid red'>1.01</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;26</td>
<td style='text-align:right;border:1px solid blue'>9,762</td>
<td style='text-align:right;border:1px solid blue'>78</td>
<td style='text-align:right;border:1px solid blue'>195</td>
<td style='text-align:right;border:1px solid blue'>520</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>64.908%</td>
<td style='text-align:right;border:1px solid blue'>306</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>78 / 15,210</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9,762 / 15,210</td>
<td style='text-align:right;border:1px solid blue'>64%</td>
<td style='text-align:right;border:1px solid blue'>0 / 15,210</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>14,950 / 15,210</td>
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
<td style='text-align:right;border:1px solid red'>82.382%</td>
<td style='text-align:right;border:1px solid red'>306</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>510 / 159,276</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>76,068 / 159,276</td>
<td style='text-align:right;border:1px solid red'>47%</td>
<td style='text-align:right;border:1px solid red'>0 / 159,276</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>123,553 / 159,276</td>
<td style='text-align:right;border:1px solid red'>78%</td>
<td style='text-align:right;border:1px solid red'>1.34</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;24</td>
<td style='text-align:right;border:1px solid blue'>351,372</td>
<td style='text-align:right;border:1px solid blue'>350</td>
<td style='text-align:right;border:1px solid blue'>2,386</td>
<td style='text-align:right;border:1px solid blue'>15,216</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>38.422%</td>
<td style='text-align:right;border:1px solid blue'>306</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>350 / 835,248</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>351,372 / 835,248</td>
<td style='text-align:right;border:1px solid blue'>42%</td>
<td style='text-align:right;border:1px solid blue'>0 / 835,248</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>740,934 / 835,248</td>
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
<td style='text-align:right;border:1px solid red'>89.521%</td>
<td style='text-align:right;border:1px solid red'>306</td>
<td style='text-align:right;border:1px solid red'>13</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>3,645 / 6,056,784</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>2,322,641 / 6,056,784</td>
<td style='text-align:right;border:1px solid red'>38%</td>
<td style='text-align:right;border:1px solid red'>0 / 6,056,784</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>4,906,506 / 6,056,784</td>
<td style='text-align:right;border:1px solid red'>81%</td>
<td style='text-align:right;border:1px solid red'>1.30</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;22</td>
<td style='text-align:right;border:1px solid blue'>1,788,253</td>
<td style='text-align:right;border:1px solid blue'>1,331</td>
<td style='text-align:right;border:1px solid blue'>4,411</td>
<td style='text-align:right;border:1px solid blue'>79,483</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>60.532%</td>
<td style='text-align:right;border:1px solid blue'>334</td>
<td style='text-align:right;border:1px solid blue'>19</td>
<td style='text-align:right;border:1px solid blue'>162</td>
<td style='text-align:right;border:1px solid blue'>1,184</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1,331 / 5,871,974</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,788,253 / 5,871,974</td>
<td style='text-align:right;border:1px solid blue'>30%</td>
<td style='text-align:right;border:1px solid blue'>6,273 / 5,871,974</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>4,402,397 / 5,871,974</td>
<td style='text-align:right;border:1px solid blue'>75%</td>
<td style='text-align:right;border:1px solid blue'>1.47</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;21</td>
<td style='text-align:right;border:1px solid red'>9,307,334</td>
<td style='text-align:right;border:1px solid red'>40,528</td>
<td style='text-align:right;border:1px solid red'>6,992</td>
<td style='text-align:right;border:1px solid red'>131,967</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>10</td>
<td style='text-align:right;border:1px solid red'>91.270%</td>
<td style='text-align:right;border:1px solid red'>364</td>
<td style='text-align:right;border:1px solid red'>28</td>
<td style='text-align:right;border:1px solid red'>191</td>
<td style='text-align:right;border:1px solid red'>1,380</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>12,966</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>12</td>
<td style='text-align:right;border:1px solid red'>40,528 / 27,390,114</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9,307,334 / 27,390,114</td>
<td style='text-align:right;border:1px solid red'>33%</td>
<td style='text-align:right;border:1px solid red'>116,737 / 27,390,114</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>22,724,571 / 27,390,114</td>
<td style='text-align:right;border:1px solid red'>83%</td>
<td style='text-align:right;border:1px solid red'>1.27</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;20</td>
<td style='text-align:right;border:1px solid blue'>1,171,762</td>
<td style='text-align:right;border:1px solid blue'>6,015</td>
<td style='text-align:right;border:1px solid blue'>460</td>
<td style='text-align:right;border:1px solid blue'>131,829</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>96.021%</td>
<td style='text-align:right;border:1px solid blue'>373</td>
<td style='text-align:right;border:1px solid blue'>36</td>
<td style='text-align:right;border:1px solid blue'>200</td>
<td style='text-align:right;border:1px solid blue'>1,403</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>25,864</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>6,015 / 2,772,749</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,171,762 / 2,772,749</td>
<td style='text-align:right;border:1px solid blue'>42%</td>
<td style='text-align:right;border:1px solid blue'>494,498 / 2,772,749</td>
<td style='text-align:right;border:1px solid blue'>17%</td>
<td style='text-align:right;border:1px solid blue'>1,715,706 / 2,772,749</td>
<td style='text-align:right;border:1px solid blue'>62%</td>
<td style='text-align:right;border:1px solid blue'>1.84</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;19</td>
<td style='text-align:right;border:1px solid red'>8,032,777</td>
<td style='text-align:right;border:1px solid red'>167,449</td>
<td style='text-align:right;border:1px solid red'>1,335</td>
<td style='text-align:right;border:1px solid red'>99,861</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>90.659%</td>
<td style='text-align:right;border:1px solid red'>377</td>
<td style='text-align:right;border:1px solid red'>67</td>
<td style='text-align:right;border:1px solid red'>201</td>
<td style='text-align:right;border:1px solid red'>1,408</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>30,395</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>167,449 / 13,509,195</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>8,032,777 / 13,509,195</td>
<td style='text-align:right;border:1px solid red'>59%</td>
<td style='text-align:right;border:1px solid red'>5,321,783 / 13,509,195</td>
<td style='text-align:right;border:1px solid red'>39%</td>
<td style='text-align:right;border:1px solid red'>12,194,318 / 13,509,195</td>
<td style='text-align:right;border:1px solid red'>90%</td>
<td style='text-align:right;border:1px solid red'>1.16</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;18</td>
<td style='text-align:right;border:1px solid blue'>3,344,197</td>
<td style='text-align:right;border:1px solid blue'>18,313</td>
<td style='text-align:right;border:1px solid blue'>319</td>
<td style='text-align:right;border:1px solid blue'>52,848</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>89.490%</td>
<td style='text-align:right;border:1px solid blue'>387</td>
<td style='text-align:right;border:1px solid blue'>99</td>
<td style='text-align:right;border:1px solid blue'>207</td>
<td style='text-align:right;border:1px solid blue'>1,435</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>18,313 / 5,849,348</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>3,344,197 / 5,849,348</td>
<td style='text-align:right;border:1px solid blue'>57%</td>
<td style='text-align:right;border:1px solid blue'>2,929,310 / 5,849,348</td>
<td style='text-align:right;border:1px solid blue'>50%</td>
<td style='text-align:right;border:1px solid blue'>3,638,176 / 5,849,348</td>
<td style='text-align:right;border:1px solid blue'>62%</td>
<td style='text-align:right;border:1px solid blue'>1.85</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;17</td>
<td style='text-align:right;border:1px solid red'>20,719,060</td>
<td style='text-align:right;border:1px solid red'>437,772</td>
<td style='text-align:right;border:1px solid red'>1,131</td>
<td style='text-align:right;border:1px solid red'>122,891</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>20</td>
<td style='text-align:right;border:1px solid red'>92.728%</td>
<td style='text-align:right;border:1px solid red'>428</td>
<td style='text-align:right;border:1px solid red'>181</td>
<td style='text-align:right;border:1px solid red'>209</td>
<td style='text-align:right;border:1px solid red'>1,443</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1,461</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>437,772 / 35,226,209</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>20,719,060 / 35,226,209</td>
<td style='text-align:right;border:1px solid red'>58%</td>
<td style='text-align:right;border:1px solid red'>21,860,847 / 35,226,209</td>
<td style='text-align:right;border:1px solid red'>62%</td>
<td style='text-align:right;border:1px solid red'>32,292,143 / 35,226,209</td>
<td style='text-align:right;border:1px solid red'>92%</td>
<td style='text-align:right;border:1px solid red'>1.14</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;16</td>
<td style='text-align:right;border:1px solid blue'>5,194,646</td>
<td style='text-align:right;border:1px solid blue'>27,107</td>
<td style='text-align:right;border:1px solid blue'>339</td>
<td style='text-align:right;border:1px solid blue'>48,024</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>37</td>
<td style='text-align:right;border:1px solid blue'>95.325%</td>
<td style='text-align:right;border:1px solid blue'>489</td>
<td style='text-align:right;border:1px solid blue'>230</td>
<td style='text-align:right;border:1px solid blue'>220</td>
<td style='text-align:right;border:1px solid blue'>1,491</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>24</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>27,107 / 9,196,776</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>5,194,646 / 9,196,776</td>
<td style='text-align:right;border:1px solid blue'>56%</td>
<td style='text-align:right;border:1px solid blue'>4,123,878 / 9,196,776</td>
<td style='text-align:right;border:1px solid blue'>44%</td>
<td style='text-align:right;border:1px solid blue'>5,823,836 / 9,196,776</td>
<td style='text-align:right;border:1px solid blue'>63%</td>
<td style='text-align:right;border:1px solid blue'>1.85</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;15</td>
<td style='text-align:right;border:1px solid red'>18,778,773</td>
<td style='text-align:right;border:1px solid red'>596,273</td>
<td style='text-align:right;border:1px solid red'>692</td>
<td style='text-align:right;border:1px solid red'>139,844</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>24</td>
<td style='text-align:right;border:1px solid red'>93.405%</td>
<td style='text-align:right;border:1px solid red'>565</td>
<td style='text-align:right;border:1px solid red'>304</td>
<td style='text-align:right;border:1px solid red'>222</td>
<td style='text-align:right;border:1px solid red'>1,498</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>9,741</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>596,273 / 33,027,063</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>18,778,773 / 33,027,063</td>
<td style='text-align:right;border:1px solid red'>56%</td>
<td style='text-align:right;border:1px solid red'>21,101,188 / 33,027,063</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>28,859,351 / 33,027,063</td>
<td style='text-align:right;border:1px solid red'>87%</td>
<td style='text-align:right;border:1px solid red'>1.23</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;14</td>
<td style='text-align:right;border:1px solid blue'>4,191,627</td>
<td style='text-align:right;border:1px solid blue'>20,768</td>
<td style='text-align:right;border:1px solid blue'>382</td>
<td style='text-align:right;border:1px solid blue'>58,650</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>33</td>
<td style='text-align:right;border:1px solid blue'>95.830%</td>
<td style='text-align:right;border:1px solid blue'>621</td>
<td style='text-align:right;border:1px solid blue'>345</td>
<td style='text-align:right;border:1px solid blue'>236</td>
<td style='text-align:right;border:1px solid blue'>1,551</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>20,768 / 7,945,919</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>4,191,627 / 7,945,919</td>
<td style='text-align:right;border:1px solid blue'>52%</td>
<td style='text-align:right;border:1px solid blue'>2,738,347 / 7,945,919</td>
<td style='text-align:right;border:1px solid blue'>34%</td>
<td style='text-align:right;border:1px solid blue'>4,859,536 / 7,945,919</td>
<td style='text-align:right;border:1px solid blue'>61%</td>
<td style='text-align:right;border:1px solid blue'>1.87</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;13</td>
<td style='text-align:right;border:1px solid red'>7,749,560</td>
<td style='text-align:right;border:1px solid red'>387,757</td>
<td style='text-align:right;border:1px solid red'>373</td>
<td style='text-align:right;border:1px solid red'>35,486</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>14</td>
<td style='text-align:right;border:1px solid red'>94.208%</td>
<td style='text-align:right;border:1px solid red'>654</td>
<td style='text-align:right;border:1px solid red'>377</td>
<td style='text-align:right;border:1px solid red'>237</td>
<td style='text-align:right;border:1px solid red'>1,553</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>22,844</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>10</td>
<td style='text-align:right;border:1px solid red'>387,757 / 14,099,049</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>7,749,560 / 14,099,049</td>
<td style='text-align:right;border:1px solid red'>54%</td>
<td style='text-align:right;border:1px solid red'>7,711,470 / 14,099,049</td>
<td style='text-align:right;border:1px solid red'>54%</td>
<td style='text-align:right;border:1px solid red'>11,497,531 / 14,099,049</td>
<td style='text-align:right;border:1px solid red'>82%</td>
<td style='text-align:right;border:1px solid red'>1.35</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;12</td>
<td style='text-align:right;border:1px solid blue'>1,636,477</td>
<td style='text-align:right;border:1px solid blue'>10,954</td>
<td style='text-align:right;border:1px solid blue'>310</td>
<td style='text-align:right;border:1px solid blue'>65,187</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>12</td>
<td style='text-align:right;border:1px solid blue'>93.069%</td>
<td style='text-align:right;border:1px solid blue'>680</td>
<td style='text-align:right;border:1px solid blue'>393</td>
<td style='text-align:right;border:1px solid blue'>246</td>
<td style='text-align:right;border:1px solid blue'>1,592</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>10,954 / 3,399,408</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,636,477 / 3,399,408</td>
<td style='text-align:right;border:1px solid blue'>48%</td>
<td style='text-align:right;border:1px solid blue'>505,224 / 3,399,408</td>
<td style='text-align:right;border:1px solid blue'>14%</td>
<td style='text-align:right;border:1px solid blue'>2,200,277 / 3,399,408</td>
<td style='text-align:right;border:1px solid blue'>65%</td>
<td style='text-align:right;border:1px solid blue'>1.77</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;11</td>
<td style='text-align:right;border:1px solid red'>1,261,155</td>
<td style='text-align:right;border:1px solid red'>130,851</td>
<td style='text-align:right;border:1px solid red'>115</td>
<td style='text-align:right;border:1px solid red'>18,895</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>93.421%</td>
<td style='text-align:right;border:1px solid red'>686</td>
<td style='text-align:right;border:1px solid red'>398</td>
<td style='text-align:right;border:1px solid red'>246</td>
<td style='text-align:right;border:1px solid red'>1,593</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>20,585</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>130,851 / 2,248,923</td>
<td style='text-align:right;border:1px solid red'>5%</td>
<td style='text-align:right;border:1px solid red'>1,261,155 / 2,248,923</td>
<td style='text-align:right;border:1px solid red'>56%</td>
<td style='text-align:right;border:1px solid red'>780,214 / 2,248,923</td>
<td style='text-align:right;border:1px solid red'>34%</td>
<td style='text-align:right;border:1px solid red'>1,689,031 / 2,248,923</td>
<td style='text-align:right;border:1px solid red'>75%</td>
<td style='text-align:right;border:1px solid red'>1.47</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;10</td>
<td style='text-align:right;border:1px solid blue'>279,546</td>
<td style='text-align:right;border:1px solid blue'>4,284</td>
<td style='text-align:right;border:1px solid blue'>151</td>
<td style='text-align:right;border:1px solid blue'>41,735</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>84.694%</td>
<td style='text-align:right;border:1px solid blue'>692</td>
<td style='text-align:right;border:1px solid blue'>402</td>
<td style='text-align:right;border:1px solid blue'>249</td>
<td style='text-align:right;border:1px solid blue'>1,601</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>4,284 / 650,898</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>279,546 / 650,898</td>
<td style='text-align:right;border:1px solid blue'>42%</td>
<td style='text-align:right;border:1px solid blue'>42,358 / 650,898</td>
<td style='text-align:right;border:1px solid blue'>6%</td>
<td style='text-align:right;border:1px solid blue'>416,724 / 650,898</td>
<td style='text-align:right;border:1px solid blue'>64%</td>
<td style='text-align:right;border:1px solid blue'>1.91</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;9</td>
<td style='text-align:right;border:1px solid red'>90,216</td>
<td style='text-align:right;border:1px solid red'>20,130</td>
<td style='text-align:right;border:1px solid red'>21</td>
<td style='text-align:right;border:1px solid red'>4,940</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>82.675%</td>
<td style='text-align:right;border:1px solid red'>693</td>
<td style='text-align:right;border:1px solid red'>403</td>
<td style='text-align:right;border:1px solid red'>249</td>
<td style='text-align:right;border:1px solid red'>1,601</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>4,434</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>20,130 / 144,936</td>
<td style='text-align:right;border:1px solid red'>13%</td>
<td style='text-align:right;border:1px solid red'>90,216 / 144,936</td>
<td style='text-align:right;border:1px solid red'>62%</td>
<td style='text-align:right;border:1px solid red'>40,806 / 144,936</td>
<td style='text-align:right;border:1px solid red'>28%</td>
<td style='text-align:right;border:1px solid red'>95,100 / 144,936</td>
<td style='text-align:right;border:1px solid red'>66%</td>
<td style='text-align:right;border:1px solid red'>1.72</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;8</td>
<td style='text-align:right;border:1px solid blue'>21,360</td>
<td style='text-align:right;border:1px solid blue'>1,201</td>
<td style='text-align:right;border:1px solid blue'>38</td>
<td style='text-align:right;border:1px solid blue'>8,544</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>52.096%</td>
<td style='text-align:right;border:1px solid blue'>694</td>
<td style='text-align:right;border:1px solid blue'>403</td>
<td style='text-align:right;border:1px solid blue'>249</td>
<td style='text-align:right;border:1px solid blue'>1,602</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1,201 / 45,803</td>
<td style='text-align:right;border:1px solid blue'>2%</td>
<td style='text-align:right;border:1px solid blue'>21,360 / 45,803</td>
<td style='text-align:right;border:1px solid blue'>46%</td>
<td style='text-align:right;border:1px solid blue'>1,301 / 45,803</td>
<td style='text-align:right;border:1px solid blue'>2%</td>
<td style='text-align:right;border:1px solid blue'>28,269 / 45,803</td>
<td style='text-align:right;border:1px solid blue'>62%</td>
<td style='text-align:right;border:1px solid blue'>2.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;7</td>
<td style='text-align:right;border:1px solid red'>4,851</td>
<td style='text-align:right;border:1px solid red'>1,376</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>244</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>50.038%</td>
<td style='text-align:right;border:1px solid red'>694</td>
<td style='text-align:right;border:1px solid red'>403</td>
<td style='text-align:right;border:1px solid red'>249</td>
<td style='text-align:right;border:1px solid red'>1,602</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>1,376 / 6,965</td>
<td style='text-align:right;border:1px solid red'>19%</td>
<td style='text-align:right;border:1px solid red'>4,851 / 6,965</td>
<td style='text-align:right;border:1px solid red'>69%</td>
<td style='text-align:right;border:1px solid red'>1,032 / 6,965</td>
<td style='text-align:right;border:1px solid red'>14%</td>
<td style='text-align:right;border:1px solid red'>4,948 / 6,965</td>
<td style='text-align:right;border:1px solid red'>71%</td>
<td style='text-align:right;border:1px solid red'>1.56</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;6</td>
<td style='text-align:right;border:1px solid blue'>1,791</td>
<td style='text-align:right;border:1px solid blue'>261</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>198</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>37.434%</td>
<td style='text-align:right;border:1px solid blue'>694</td>
<td style='text-align:right;border:1px solid blue'>403</td>
<td style='text-align:right;border:1px solid blue'>249</td>
<td style='text-align:right;border:1px solid blue'>1,602</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>261 / 3,005</td>
<td style='text-align:right;border:1px solid blue'>8%</td>
<td style='text-align:right;border:1px solid blue'>1,791 / 3,005</td>
<td style='text-align:right;border:1px solid blue'>59%</td>
<td style='text-align:right;border:1px solid blue'>38 / 3,005</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>2,683 / 3,005</td>
<td style='text-align:right;border:1px solid blue'>89%</td>
<td style='text-align:right;border:1px solid blue'>1.13</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;5</td>
<td style='text-align:right;border:1px solid red'>452</td>
<td style='text-align:right;border:1px solid red'>125</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>49</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>694</td>
<td style='text-align:right;border:1px solid red'>403</td>
<td style='text-align:right;border:1px solid red'>249</td>
<td style='text-align:right;border:1px solid red'>1,602</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>125 / 635</td>
<td style='text-align:right;border:1px solid red'>19%</td>
<td style='text-align:right;border:1px solid red'>452 / 635</td>
<td style='text-align:right;border:1px solid red'>71%</td>
<td style='text-align:right;border:1px solid red'>21 / 635</td>
<td style='text-align:right;border:1px solid red'>3%</td>
<td style='text-align:right;border:1px solid red'>618 / 635</td>
<td style='text-align:right;border:1px solid red'>97%</td>
<td style='text-align:right;border:1px solid red'>1.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;4</td>
<td style='text-align:right;border:1px solid blue'>140</td>
<td style='text-align:right;border:1px solid blue'>46</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>36</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>695</td>
<td style='text-align:right;border:1px solid blue'>403</td>
<td style='text-align:right;border:1px solid blue'>249</td>
<td style='text-align:right;border:1px solid blue'>1,602</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>46 / 300</td>
<td style='text-align:right;border:1px solid blue'>15%</td>
<td style='text-align:right;border:1px solid blue'>140 / 300</td>
<td style='text-align:right;border:1px solid blue'>46%</td>
<td style='text-align:right;border:1px solid blue'>0 / 300</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>295 / 300</td>
<td style='text-align:right;border:1px solid blue'>98%</td>
<td style='text-align:right;border:1px solid blue'>1.02</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;3</td>
<td style='text-align:right;border:1px solid red'>42</td>
<td style='text-align:right;border:1px solid red'>13</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>695</td>
<td style='text-align:right;border:1px solid red'>403</td>
<td style='text-align:right;border:1px solid red'>249</td>
<td style='text-align:right;border:1px solid red'>1,602</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>13 / 52</td>
<td style='text-align:right;border:1px solid red'>25%</td>
<td style='text-align:right;border:1px solid red'>42 / 52</td>
<td style='text-align:right;border:1px solid red'>80%</td>
<td style='text-align:right;border:1px solid red'>0 / 52</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>52 / 52</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;2</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>695</td>
<td style='text-align:right;border:1px solid blue'>403</td>
<td style='text-align:right;border:1px solid blue'>249</td>
<td style='text-align:right;border:1px solid blue'>1,602</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>5 / 21</td>
<td style='text-align:right;border:1px solid blue'>23%</td>
<td style='text-align:right;border:1px solid blue'>8 / 21</td>
<td style='text-align:right;border:1px solid blue'>38%</td>
<td style='text-align:right;border:1px solid blue'>0 / 21</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>21 / 21</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;1</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>695</td>
<td style='text-align:right;border:1px solid red'>403</td>
<td style='text-align:right;border:1px solid red'>249</td>
<td style='text-align:right;border:1px solid red'>1,602</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1 / 4</td>
<td style='text-align:right;border:1px solid red'>25%</td>
<td style='text-align:right;border:1px solid red'>3 / 4</td>
<td style='text-align:right;border:1px solid red'>75%</td>
<td style='text-align:right;border:1px solid red'>0 / 4</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>4 / 4</td>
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
<td style='text-align:right;border:1px solid blue'>695</td>
<td style='text-align:right;border:1px solid blue'>403</td>
<td style='text-align:right;border:1px solid blue'>249</td>
<td style='text-align:right;border:1px solid blue'>1,602</td>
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

![Sample boards](images/halma-X8Y8Army10Rule4_30_backtrack.svg)

