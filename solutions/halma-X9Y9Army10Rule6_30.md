# Size 9x9, Army 10, Ruleset 6: Solved in 30 moves

[HTML version](html/halma-X9Y9Army10Rule6_30.html)

## 30 / 30 moves

<table>
<tr><th style='text-align:left'>X</th><td>9</td></tr>
<tr><th style='text-align:left'>Y</th><td>9</td></tr>
<tr><th style='text-align:left'>Army</th><td>10</td></tr>
<tr><th style='text-align:left'>Rule</th><td>6-move</td></tr>
<tr><th style='text-align:left'>Bound</th><td> &ge; 27 moves</td></tr>
<tr><th style='text-align:left'>Heuristics</th><td>balance=1, delay=0<br />prune slides<br />prune jumps<br />red can only go forward<br />blue cannot leave red base<br />red cannot leave blue base<br />disallow pass<br />disallow closed loops</td></tr>
<tr><th style='text-align:left'>Host</th><td>iffyiron</td></tr>
<tr><th style='text-align:left'>Main memory</th><td>16.740 GB (15.590 GiB)</td></tr>
<tr><th style='text-align:left'>Swap space</th><td>250.058 GB (232.885 GiB)</td></tr>
<tr><th style='text-align:left'>Logical CPUs</th><td>8 x Intel(R) Xeon(R) CPU E3-1230 V2 @ 3.30GHz</td></tr>
<tr><th style='text-align:left'>Threads</th><td>8</td></tr>
<tr><th style='text-align:left'>Start</th><td>2026-12-31 02:07:08 +0100</td></tr>
<tr><th style='text-align:left'>Stop</th><td>2026-12-31 02:07:37 +0100</td></tr>
<tr><th style='text-align:left'>Commit id</th><td>ed9243feb6af3fa2b551d9dc820d96ed89e9a370</td></tr>
<tr><th style='text-align:left'>Commit time</th><td>2026-12-31 01:15:47 +0100</td></tr>
<tr><th style='text-align:left'>Compiler</th><td>GCC 14.2.0</td></tr>
</table>

### Game

<span style='color:red'>🔴&nbsp;h8-f8</span>,
<span style='color:blue'>🔵&nbsp;b2-b4</span>,
<span style='color:red'>🔴&nbsp;f9-f7</span>,
<span style='color:blue'>🔵&nbsp;a4-c4</span>,
<span style='color:red'>🔴&nbsp;i7-g7-e7</span>,
<span style='color:blue'>🔵&nbsp;a3-c3-c5</span>,
<span style='color:red'>🔴&nbsp;g8-e8-g6</span>,
<span style='color:blue'>🔵&nbsp;b3-b5-d5</span>,
<span style='color:red'>🔴&nbsp;i6-g8-e8-e6</span>,
<span style='color:blue'>🔵&nbsp;b4-d4-d6-f6-h6-h8</span>,
<span style='color:red'>🔴&nbsp;i9-i7-g7-e9</span>,
<span style='color:blue'>🔵&nbsp;d1-b3</span>,
<span style='color:red'>🔴&nbsp;f7-d7-f5</span>,
<span style='color:blue'>🔵&nbsp;c5-e5-g5-g7-i7-i9</span>,
<span style='color:red'>🔴&nbsp;g9-i7-g7-g5-e5-c5-c3-a3</span>,
<span style='color:blue'>🔵&nbsp;c1-c3-c5-e5-g5-g7-i7-g9</span>,
<span style='color:red'>🔴&nbsp;e6-d6</span>,
<span style='color:blue'>🔵&nbsp;a1-c1-c3-c5-e5-g5-g7-i7</span>,
<span style='color:red'>🔴&nbsp;e9-g7-g5-e5-c5</span>,
<span style='color:blue'>🔵&nbsp;c4-c6-e6-e8-g8-i6</span>,
<span style='color:red'>🔴&nbsp;i8-g8-e8-e6-c6-c4</span>,
<span style='color:blue'>🔵&nbsp;d5-d7-f7-f9</span>,
<span style='color:red'>🔴&nbsp;c4-b4</span>,
<span style='color:blue'>🔵&nbsp;c2-a4-c4-c6-e6-e8-g8-i8</span>,
<span style='color:red'>🔴&nbsp;h7-g7</span>,
<span style='color:blue'>🔵&nbsp;a2-a4-c4-c6-e6-e8-g8</span>,
<span style='color:red'>🔴&nbsp;h9-h7-f7-h5</span>,
<span style='color:blue'>🔵&nbsp;b3-b5-d5-d7-f7-h7-h9</span>,
<span style='color:red'>🔴&nbsp;a3-b2</span>,
<span style='color:blue'>🔵&nbsp;b1-b3-b5-d5-d7-f7-h7</span>

![The positions of the game](images/halma-X9Y9Army10Rule6_30.svg)

### Solve (28 seconds)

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
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;28</td>
<td style='text-align:right;border:1px solid blue'>42</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>2.744%</td>
<td style='text-align:right;border:1px solid blue'>169</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>3 / 6</td>
<td style='text-align:right;border:1px solid blue'>50</td>
<td style='text-align:right;border:1px solid blue'>3 / 3</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>42 / 42</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 42</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>3 / 3</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;27</td>
<td style='text-align:right;border:1px solid red'>462</td>
<td style='text-align:right;border:1px solid red'>80</td>
<td style='text-align:right;border:1px solid red'>154</td>
<td style='text-align:right;border:1px solid red'>244</td>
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
<td style='text-align:right;border:1px solid red'>431 / 732</td>
<td style='text-align:right;border:1px solid red'>58</td>
<td style='text-align:right;border:1px solid red'>80 / 301</td>
<td style='text-align:right;border:1px solid red'>26%</td>
<td style='text-align:right;border:1px solid red'>462 / 732</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>0 / 732</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>295 / 301</td>
<td style='text-align:right;border:1px solid red'>98%</td>
<td style='text-align:right;border:1px solid red'>1.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;26</td>
<td style='text-align:right;border:1px solid blue'>2,470</td>
<td style='text-align:right;border:1px solid blue'>17</td>
<td style='text-align:right;border:1px solid blue'>145</td>
<td style='text-align:right;border:1px solid blue'>154</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>11.360%</td>
<td style='text-align:right;border:1px solid blue'>172</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>7 / 24</td>
<td style='text-align:right;border:1px solid blue'>29</td>
<td style='text-align:right;border:1px solid blue'>17 / 17</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>2,470 / 2,470</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 2,470</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>17 / 17</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;25</td>
<td style='text-align:right;border:1px solid red'>22,263</td>
<td style='text-align:right;border:1px solid red'>699</td>
<td style='text-align:right;border:1px solid red'>1,309</td>
<td style='text-align:right;border:1px solid red'>2,909</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>13.524%</td>
<td style='text-align:right;border:1px solid red'>172</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>20,394 / 46,655</td>
<td style='text-align:right;border:1px solid red'>43</td>
<td style='text-align:right;border:1px solid red'>699 / 26,261</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>22,263 / 46,655</td>
<td style='text-align:right;border:1px solid red'>47%</td>
<td style='text-align:right;border:1px solid red'>0 / 46,655</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>18,639 / 26,261</td>
<td style='text-align:right;border:1px solid red'>71%</td>
<td style='text-align:right;border:1px solid red'>1.46</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;24</td>
<td style='text-align:right;border:1px solid blue'>91,772</td>
<td style='text-align:right;border:1px solid blue'>75</td>
<td style='text-align:right;border:1px solid blue'>1,223</td>
<td style='text-align:right;border:1px solid blue'>1,391</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>14.782%</td>
<td style='text-align:right;border:1px solid blue'>175</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>54 / 150</td>
<td style='text-align:right;border:1px solid blue'>36</td>
<td style='text-align:right;border:1px solid blue'>75 / 96</td>
<td style='text-align:right;border:1px solid blue'>78%</td>
<td style='text-align:right;border:1px solid blue'>91,772 / 91,772</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 91,772</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>91 / 96</td>
<td style='text-align:right;border:1px solid blue'>95%</td>
<td style='text-align:right;border:1px solid blue'>1.07</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;23</td>
<td style='text-align:right;border:1px solid red'>550,422</td>
<td style='text-align:right;border:1px solid red'>5,358</td>
<td style='text-align:right;border:1px solid red'>7,338</td>
<td style='text-align:right;border:1px solid red'>28,365</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>48.104%</td>
<td style='text-align:right;border:1px solid red'>175</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>747,692 / 1,339,250</td>
<td style='text-align:right;border:1px solid red'>55</td>
<td style='text-align:right;border:1px solid red'>5,358 / 591,558</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>550,422 / 1,339,250</td>
<td style='text-align:right;border:1px solid red'>41%</td>
<td style='text-align:right;border:1px solid red'>0 / 1,339,250</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>424,774 / 591,558</td>
<td style='text-align:right;border:1px solid red'>72%</td>
<td style='text-align:right;border:1px solid red'>1.56</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;22</td>
<td style='text-align:right;border:1px solid blue'>1,108,877</td>
<td style='text-align:right;border:1px solid blue'>284</td>
<td style='text-align:right;border:1px solid blue'>3,904</td>
<td style='text-align:right;border:1px solid blue'>10,674</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>80.019%</td>
<td style='text-align:right;border:1px solid blue'>227</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>176 / 662</td>
<td style='text-align:right;border:1px solid blue'>26</td>
<td style='text-align:right;border:1px solid blue'>284 / 486</td>
<td style='text-align:right;border:1px solid blue'>58%</td>
<td style='text-align:right;border:1px solid blue'>1,108,877 / 1,108,877</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 1,108,877</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>424 / 486</td>
<td style='text-align:right;border:1px solid blue'>87%</td>
<td style='text-align:right;border:1px solid blue'>1.16</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;21</td>
<td style='text-align:right;border:1px solid red'>1,342,889</td>
<td style='text-align:right;border:1px solid red'>27,209</td>
<td style='text-align:right;border:1px solid red'>4,728</td>
<td style='text-align:right;border:1px solid red'>128,365</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>18</td>
<td style='text-align:right;border:1px solid red'>88.402%</td>
<td style='text-align:right;border:1px solid red'>267</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>135</td>
<td style='text-align:right;border:1px solid red'>1,030</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>1,866,244 / 3,139,984</td>
<td style='text-align:right;border:1px solid red'>59</td>
<td style='text-align:right;border:1px solid red'>27,209 / 1,273,740</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>1,342,889 / 3,139,984</td>
<td style='text-align:right;border:1px solid red'>42%</td>
<td style='text-align:right;border:1px solid red'>0 / 3,139,984</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>1,066,426 / 1,273,740</td>
<td style='text-align:right;border:1px solid red'>84%</td>
<td style='text-align:right;border:1px solid red'>1.27</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;20</td>
<td style='text-align:right;border:1px solid blue'>1,687,604</td>
<td style='text-align:right;border:1px solid blue'>1,404</td>
<td style='text-align:right;border:1px solid blue'>1,201</td>
<td style='text-align:right;border:1px solid blue'>21,329</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>86.153%</td>
<td style='text-align:right;border:1px solid blue'>272</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>138</td>
<td style='text-align:right;border:1px solid blue'>1,052</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>497 / 2,858</td>
<td style='text-align:right;border:1px solid blue'>17</td>
<td style='text-align:right;border:1px solid blue'>1,404 / 2,361</td>
<td style='text-align:right;border:1px solid blue'>59%</td>
<td style='text-align:right;border:1px solid blue'>1,687,604 / 1,687,604</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 1,687,604</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,537 / 2,361</td>
<td style='text-align:right;border:1px solid blue'>65%</td>
<td style='text-align:right;border:1px solid blue'>1.75</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;19</td>
<td style='text-align:right;border:1px solid red'>954,104</td>
<td style='text-align:right;border:1px solid red'>20,077</td>
<td style='text-align:right;border:1px solid red'>679</td>
<td style='text-align:right;border:1px solid red'>22,783</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>14</td>
<td style='text-align:right;border:1px solid red'>95.053%</td>
<td style='text-align:right;border:1px solid red'>340</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,026</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>1,011,448 / 1,759,861</td>
<td style='text-align:right;border:1px solid red'>57</td>
<td style='text-align:right;border:1px solid red'>20,077 / 748,413</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>954,104 / 1,759,861</td>
<td style='text-align:right;border:1px solid red'>54%</td>
<td style='text-align:right;border:1px solid red'>0 / 1,759,861</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>623,969 / 748,413</td>
<td style='text-align:right;border:1px solid red'>83%</td>
<td style='text-align:right;border:1px solid red'>1.29</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;18</td>
<td style='text-align:right;border:1px solid blue'>2,207,121</td>
<td style='text-align:right;border:1px solid blue'>8,447</td>
<td style='text-align:right;border:1px solid blue'>261</td>
<td style='text-align:right;border:1px solid blue'>7,339</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>88.906%</td>
<td style='text-align:right;border:1px solid blue'>341</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>135</td>
<td style='text-align:right;border:1px solid blue'>1,027</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>4,103 / 16,048</td>
<td style='text-align:right;border:1px solid blue'>25</td>
<td style='text-align:right;border:1px solid blue'>8,447 / 11,945</td>
<td style='text-align:right;border:1px solid blue'>70%</td>
<td style='text-align:right;border:1px solid blue'>2,207,121 / 2,207,121</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>46,127 / 2,207,121</td>
<td style='text-align:right;border:1px solid blue'>2%</td>
<td style='text-align:right;border:1px solid blue'>6,921 / 11,945</td>
<td style='text-align:right;border:1px solid blue'>58%</td>
<td style='text-align:right;border:1px solid blue'>2.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;17</td>
<td style='text-align:right;border:1px solid red'>3,699,959</td>
<td style='text-align:right;border:1px solid red'>97,363</td>
<td style='text-align:right;border:1px solid red'>438</td>
<td style='text-align:right;border:1px solid red'>26,408</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>42</td>
<td style='text-align:right;border:1px solid red'>97.810%</td>
<td style='text-align:right;border:1px solid red'>347</td>
<td style='text-align:right;border:1px solid red'>15</td>
<td style='text-align:right;border:1px solid red'>135</td>
<td style='text-align:right;border:1px solid red'>1,028</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>4,090,758 / 6,155,552</td>
<td style='text-align:right;border:1px solid red'>66</td>
<td style='text-align:right;border:1px solid red'>97,363 / 2,064,794</td>
<td style='text-align:right;border:1px solid red'>4%</td>
<td style='text-align:right;border:1px solid red'>3,699,959 / 6,155,552</td>
<td style='text-align:right;border:1px solid red'>60%</td>
<td style='text-align:right;border:1px solid red'>346,201 / 6,155,552</td>
<td style='text-align:right;border:1px solid red'>5%</td>
<td style='text-align:right;border:1px solid red'>1,697,229 / 2,064,794</td>
<td style='text-align:right;border:1px solid red'>82%</td>
<td style='text-align:right;border:1px solid red'>1.32</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;16</td>
<td style='text-align:right;border:1px solid blue'>3,400,080</td>
<td style='text-align:right;border:1px solid blue'>16,220</td>
<td style='text-align:right;border:1px solid blue'>209</td>
<td style='text-align:right;border:1px solid blue'>20,698</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>12</td>
<td style='text-align:right;border:1px solid blue'>94.083%</td>
<td style='text-align:right;border:1px solid blue'>352</td>
<td style='text-align:right;border:1px solid blue'>23</td>
<td style='text-align:right;border:1px solid blue'>138</td>
<td style='text-align:right;border:1px solid blue'>1,039</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>18,781 / 43,816</td>
<td style='text-align:right;border:1px solid blue'>42</td>
<td style='text-align:right;border:1px solid blue'>16,220 / 25,035</td>
<td style='text-align:right;border:1px solid blue'>64%</td>
<td style='text-align:right;border:1px solid blue'>3,400,080 / 3,400,080</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>151,532 / 3,400,080</td>
<td style='text-align:right;border:1px solid blue'>4%</td>
<td style='text-align:right;border:1px solid blue'>14,531 / 25,035</td>
<td style='text-align:right;border:1px solid blue'>58%</td>
<td style='text-align:right;border:1px solid blue'>1.98</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;15</td>
<td style='text-align:right;border:1px solid red'>3,022,312</td>
<td style='text-align:right;border:1px solid red'>158,577</td>
<td style='text-align:right;border:1px solid red'>186</td>
<td style='text-align:right;border:1px solid red'>24,791</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>54</td>
<td style='text-align:right;border:1px solid red'>98.210%</td>
<td style='text-align:right;border:1px solid red'>360</td>
<td style='text-align:right;border:1px solid red'>12</td>
<td style='text-align:right;border:1px solid red'>137</td>
<td style='text-align:right;border:1px solid red'>1,031</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>3,329,670 / 4,842,371</td>
<td style='text-align:right;border:1px solid red'>68</td>
<td style='text-align:right;border:1px solid red'>158,577 / 1,512,701</td>
<td style='text-align:right;border:1px solid red'>10%</td>
<td style='text-align:right;border:1px solid red'>3,022,312 / 4,842,371</td>
<td style='text-align:right;border:1px solid red'>62%</td>
<td style='text-align:right;border:1px solid red'>192,414 / 4,842,371</td>
<td style='text-align:right;border:1px solid red'>3%</td>
<td style='text-align:right;border:1px solid red'>1,190,759 / 1,512,701</td>
<td style='text-align:right;border:1px solid red'>79%</td>
<td style='text-align:right;border:1px solid red'>1.42</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;14</td>
<td style='text-align:right;border:1px solid blue'>2,440,304</td>
<td style='text-align:right;border:1px solid blue'>15,545</td>
<td style='text-align:right;border:1px solid blue'>156</td>
<td style='text-align:right;border:1px solid blue'>20,196</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>90.870%</td>
<td style='text-align:right;border:1px solid blue'>363</td>
<td style='text-align:right;border:1px solid blue'>17</td>
<td style='text-align:right;border:1px solid blue'>140</td>
<td style='text-align:right;border:1px solid blue'>1,040</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>23,012 / 46,716</td>
<td style='text-align:right;border:1px solid blue'>49</td>
<td style='text-align:right;border:1px solid blue'>15,545 / 23,704</td>
<td style='text-align:right;border:1px solid blue'>65%</td>
<td style='text-align:right;border:1px solid blue'>2,440,304 / 2,440,304</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>83,193 / 2,440,304</td>
<td style='text-align:right;border:1px solid blue'>3%</td>
<td style='text-align:right;border:1px solid blue'>13,846 / 23,704</td>
<td style='text-align:right;border:1px solid blue'>58%</td>
<td style='text-align:right;border:1px solid blue'>1.97</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;13</td>
<td style='text-align:right;border:1px solid red'>1,069,064</td>
<td style='text-align:right;border:1px solid red'>124,236</td>
<td style='text-align:right;border:1px solid red'>68</td>
<td style='text-align:right;border:1px solid red'>15,094</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>31</td>
<td style='text-align:right;border:1px solid red'>97.547%</td>
<td style='text-align:right;border:1px solid red'>362</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>139</td>
<td style='text-align:right;border:1px solid red'>1,033</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>1,022,858 / 1,660,555</td>
<td style='text-align:right;border:1px solid red'>61</td>
<td style='text-align:right;border:1px solid red'>124,236 / 637,697</td>
<td style='text-align:right;border:1px solid red'>19%</td>
<td style='text-align:right;border:1px solid red'>1,069,064 / 1,660,555</td>
<td style='text-align:right;border:1px solid red'>64%</td>
<td style='text-align:right;border:1px solid red'>18,709 / 1,660,555</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>474,014 / 637,697</td>
<td style='text-align:right;border:1px solid red'>74%</td>
<td style='text-align:right;border:1px solid red'>1.54</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;12</td>
<td style='text-align:right;border:1px solid blue'>832,306</td>
<td style='text-align:right;border:1px solid blue'>9,225</td>
<td style='text-align:right;border:1px solid blue'>90</td>
<td style='text-align:right;border:1px solid blue'>10,971</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>80.076%</td>
<td style='text-align:right;border:1px solid blue'>363</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>140</td>
<td style='text-align:right;border:1px solid blue'>1,034</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>11,445 / 24,518</td>
<td style='text-align:right;border:1px solid blue'>46</td>
<td style='text-align:right;border:1px solid blue'>9,225 / 13,073</td>
<td style='text-align:right;border:1px solid blue'>70%</td>
<td style='text-align:right;border:1px solid blue'>832,306 / 832,306</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>12,781 / 832,306</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>7,503 / 13,073</td>
<td style='text-align:right;border:1px solid blue'>57%</td>
<td style='text-align:right;border:1px solid blue'>2.05</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;11</td>
<td style='text-align:right;border:1px solid red'>74,053</td>
<td style='text-align:right;border:1px solid red'>23,282</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>1,802</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>95.032%</td>
<td style='text-align:right;border:1px solid red'>363</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>140</td>
<td style='text-align:right;border:1px solid red'>1,033</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>42,743 / 93,750</td>
<td style='text-align:right;border:1px solid red'>45</td>
<td style='text-align:right;border:1px solid red'>23,282 / 51,007</td>
<td style='text-align:right;border:1px solid red'>45%</td>
<td style='text-align:right;border:1px solid red'>74,053 / 93,750</td>
<td style='text-align:right;border:1px solid red'>78%</td>
<td style='text-align:right;border:1px solid red'>292 / 93,750</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>31,893 / 51,007</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>1.89</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;10</td>
<td style='text-align:right;border:1px solid blue'>72,499</td>
<td style='text-align:right;border:1px solid blue'>3,314</td>
<td style='text-align:right;border:1px solid blue'>21</td>
<td style='text-align:right;border:1px solid blue'>1,567</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>25.898%</td>
<td style='text-align:right;border:1px solid blue'>362</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>139</td>
<td style='text-align:right;border:1px solid blue'>1,034</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>2,849 / 7,566</td>
<td style='text-align:right;border:1px solid blue'>37</td>
<td style='text-align:right;border:1px solid blue'>3,314 / 4,717</td>
<td style='text-align:right;border:1px solid blue'>70%</td>
<td style='text-align:right;border:1px solid blue'>72,499 / 72,499</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>208 / 72,499</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>2,771 / 4,717</td>
<td style='text-align:right;border:1px solid blue'>59%</td>
<td style='text-align:right;border:1px solid blue'>1.95</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;9</td>
<td style='text-align:right;border:1px solid red'>9,486</td>
<td style='text-align:right;border:1px solid red'>4,434</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>447</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>79.622%</td>
<td style='text-align:right;border:1px solid red'>362</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>139</td>
<td style='text-align:right;border:1px solid red'>1,033</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>3,586 / 11,228</td>
<td style='text-align:right;border:1px solid red'>31</td>
<td style='text-align:right;border:1px solid red'>4,434 / 7,642</td>
<td style='text-align:right;border:1px solid red'>58%</td>
<td style='text-align:right;border:1px solid red'>9,486 / 11,228</td>
<td style='text-align:right;border:1px solid red'>84%</td>
<td style='text-align:right;border:1px solid red'>0 / 11,228</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>4,594 / 7,642</td>
<td style='text-align:right;border:1px solid red'>60%</td>
<td style='text-align:right;border:1px solid red'>1.91</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;8</td>
<td style='text-align:right;border:1px solid blue'>9,518</td>
<td style='text-align:right;border:1px solid blue'>744</td>
<td style='text-align:right;border:1px solid blue'>12</td>
<td style='text-align:right;border:1px solid blue'>287</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>21.546%</td>
<td style='text-align:right;border:1px solid blue'>362</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>139</td>
<td style='text-align:right;border:1px solid blue'>1,032</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>293 / 1,305</td>
<td style='text-align:right;border:1px solid blue'>22</td>
<td style='text-align:right;border:1px solid blue'>744 / 1,012</td>
<td style='text-align:right;border:1px solid blue'>73%</td>
<td style='text-align:right;border:1px solid blue'>9,518 / 9,518</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 9,518</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>669 / 1,012</td>
<td style='text-align:right;border:1px solid blue'>66%</td>
<td style='text-align:right;border:1px solid blue'>1.64</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;7</td>
<td style='text-align:right;border:1px solid red'>966</td>
<td style='text-align:right;border:1px solid red'>602</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>98</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>86.659%</td>
<td style='text-align:right;border:1px solid red'>362</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>139</td>
<td style='text-align:right;border:1px solid red'>1,032</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>267 / 1,080</td>
<td style='text-align:right;border:1px solid red'>24</td>
<td style='text-align:right;border:1px solid red'>602 / 813</td>
<td style='text-align:right;border:1px solid red'>74%</td>
<td style='text-align:right;border:1px solid red'>966 / 1,080</td>
<td style='text-align:right;border:1px solid red'>89%</td>
<td style='text-align:right;border:1px solid red'>0 / 1,080</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>577 / 813</td>
<td style='text-align:right;border:1px solid red'>71%</td>
<td style='text-align:right;border:1px solid red'>1.49</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;6</td>
<td style='text-align:right;border:1px solid blue'>984</td>
<td style='text-align:right;border:1px solid blue'>144</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>89</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>14.431%</td>
<td style='text-align:right;border:1px solid blue'>362</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>139</td>
<td style='text-align:right;border:1px solid blue'>1,032</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>96 / 292</td>
<td style='text-align:right;border:1px solid blue'>32</td>
<td style='text-align:right;border:1px solid blue'>144 / 196</td>
<td style='text-align:right;border:1px solid blue'>73%</td>
<td style='text-align:right;border:1px solid blue'>984 / 984</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 984</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>186 / 196</td>
<td style='text-align:right;border:1px solid blue'>95%</td>
<td style='text-align:right;border:1px solid blue'>1.05</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;5</td>
<td style='text-align:right;border:1px solid red'>136</td>
<td style='text-align:right;border:1px solid red'>87</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>36</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>72.754%</td>
<td style='text-align:right;border:1px solid red'>362</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>139</td>
<td style='text-align:right;border:1px solid red'>1,032</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>50 / 151</td>
<td style='text-align:right;border:1px solid red'>33</td>
<td style='text-align:right;border:1px solid red'>87 / 101</td>
<td style='text-align:right;border:1px solid red'>86%</td>
<td style='text-align:right;border:1px solid red'>136 / 151</td>
<td style='text-align:right;border:1px solid red'>90%</td>
<td style='text-align:right;border:1px solid red'>0 / 151</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>98 / 101</td>
<td style='text-align:right;border:1px solid red'>97%</td>
<td style='text-align:right;border:1px solid red'>1.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;4</td>
<td style='text-align:right;border:1px solid blue'>86</td>
<td style='text-align:right;border:1px solid blue'>18</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>22</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>362</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>139</td>
<td style='text-align:right;border:1px solid blue'>1,032</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>10 / 36</td>
<td style='text-align:right;border:1px solid blue'>27</td>
<td style='text-align:right;border:1px solid blue'>18 / 26</td>
<td style='text-align:right;border:1px solid blue'>69%</td>
<td style='text-align:right;border:1px solid blue'>86 / 86</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 86</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>26 / 26</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;3</td>
<td style='text-align:right;border:1px solid red'>45</td>
<td style='text-align:right;border:1px solid red'>43</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>14</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>61.118%</td>
<td style='text-align:right;border:1px solid red'>362</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>139</td>
<td style='text-align:right;border:1px solid red'>1,032</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>2 / 47</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>43 / 45</td>
<td style='text-align:right;border:1px solid red'>95%</td>
<td style='text-align:right;border:1px solid red'>45 / 47</td>
<td style='text-align:right;border:1px solid red'>95%</td>
<td style='text-align:right;border:1px solid red'>0 / 47</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>45 / 45</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;2</td>
<td style='text-align:right;border:1px solid blue'>39</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>362</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>139</td>
<td style='text-align:right;border:1px solid blue'>1,032</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>2 / 12</td>
<td style='text-align:right;border:1px solid blue'>16</td>
<td style='text-align:right;border:1px solid blue'>8 / 10</td>
<td style='text-align:right;border:1px solid blue'>80%</td>
<td style='text-align:right;border:1px solid blue'>39 / 39</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 39</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>10 / 10</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;1</td>
<td style='text-align:right;border:1px solid red'>52</td>
<td style='text-align:right;border:1px solid red'>40</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>14</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>60.241%</td>
<td style='text-align:right;border:1px solid red'>362</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>139</td>
<td style='text-align:right;border:1px solid red'>1,032</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>9 / 53</td>
<td style='text-align:right;border:1px solid red'>16</td>
<td style='text-align:right;border:1px solid red'>40 / 44</td>
<td style='text-align:right;border:1px solid red'>90%</td>
<td style='text-align:right;border:1px solid red'>52 / 53</td>
<td style='text-align:right;border:1px solid red'>98%</td>
<td style='text-align:right;border:1px solid red'>0 / 53</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>43 / 44</td>
<td style='text-align:right;border:1px solid red'>98%</td>
<td style='text-align:right;border:1px solid red'>1.02</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;0</td>
<td style='text-align:right;border:1px solid blue'>40</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>40</td>
<td style='text-align:right;border:1px solid blue'>40</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>362</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>139</td>
<td style='text-align:right;border:1px solid blue'>1,032</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>6 / 7</td>
<td style='text-align:right;border:1px solid blue'>85</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>40 / 40</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 40</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
</table>

#### Sample boards

![Sample boards](images/halma-X9Y9Army10Rule6_30_solve.svg)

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
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>357</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2 / 4</td>
<td style='text-align:right;border:1px solid red'>50</td>
<td style='text-align:right;border:1px solid red'>2 / 2</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>2 / 4</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>0 / 4</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>2 / 2</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;28</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>357</td>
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
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;27</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>15.746%</td>
<td style='text-align:right;border:1px solid red'>357</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1 / 4</td>
<td style='text-align:right;border:1px solid red'>25</td>
<td style='text-align:right;border:1px solid red'>3 / 3</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>3 / 4</td>
<td style='text-align:right;border:1px solid red'>75%</td>
<td style='text-align:right;border:1px solid red'>0 / 4</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>3 / 3</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;26</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>31.470%</td>
<td style='text-align:right;border:1px solid blue'>357</td>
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
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;25</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>357</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2 / 7</td>
<td style='text-align:right;border:1px solid red'>28</td>
<td style='text-align:right;border:1px solid red'>5 / 5</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>5 / 7</td>
<td style='text-align:right;border:1px solid red'>71%</td>
<td style='text-align:right;border:1px solid red'>0 / 7</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>5 / 5</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;24</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1.316%</td>
<td style='text-align:right;border:1px solid blue'>357</td>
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
<td style='text-align:right;border:1px solid blue'>5 / 5</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 5</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;23</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>16</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>15.065%</td>
<td style='text-align:right;border:1px solid red'>357</td>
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
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>3.758%</td>
<td style='text-align:right;border:1px solid blue'>357</td>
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
<td style='text-align:right;border:1px solid blue'>9 / 9</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 9</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;21</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>16</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>15.345%</td>
<td style='text-align:right;border:1px solid red'>357</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>8 / 16</td>
<td style='text-align:right;border:1px solid red'>50</td>
<td style='text-align:right;border:1px solid red'>8 / 8</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>8 / 16</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>0 / 16</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8 / 8</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;20</td>
<td style='text-align:right;border:1px solid blue'>10</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>2.721%</td>
<td style='text-align:right;border:1px solid blue'>357</td>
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
<td style='text-align:right;border:1px solid blue'>2 / 2</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>10 / 10</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 10</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>2 / 2</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;19</td>
<td style='text-align:right;border:1px solid red'>10</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>11</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>357</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>10 / 16</td>
<td style='text-align:right;border:1px solid red'>62</td>
<td style='text-align:right;border:1px solid red'>6 / 6</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>10 / 16</td>
<td style='text-align:right;border:1px solid red'>62%</td>
<td style='text-align:right;border:1px solid red'>0 / 16</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>6 / 6</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;18</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>357</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1 / 2</td>
<td style='text-align:right;border:1px solid blue'>50</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>5 / 5</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 5</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;17</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>357</td>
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
<td style='text-align:right;border:1px solid red'>3 / 3</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>3 / 6</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>0 / 6</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>3 / 3</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;16</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>357</td>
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
<td style='text-align:right;border:1px solid blue'>2 / 2</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>2 / 2</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 2</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>2 / 2</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;15</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1.882%</td>
<td style='text-align:right;border:1px solid red'>357</td>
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
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;14</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>23.879%</td>
<td style='text-align:right;border:1px solid blue'>357</td>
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
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;13</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>357</td>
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
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;12</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>357</td>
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
<td style='text-align:right;border:1px solid red'>19.903%</td>
<td style='text-align:right;border:1px solid red'>357</td>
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
<td style='text-align:right;border:1px solid blue'>29.399%</td>
<td style='text-align:right;border:1px solid blue'>357</td>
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
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>20.416%</td>
<td style='text-align:right;border:1px solid red'>357</td>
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
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;8</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>25.179%</td>
<td style='text-align:right;border:1px solid blue'>357</td>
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
<td style='text-align:right;border:1px solid red'>357</td>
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
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>357</td>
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
<td style='text-align:right;border:1px solid blue'>2 / 2</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>2 / 2</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 2</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>2 / 2</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;5</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>357</td>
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
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;4</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>357</td>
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
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;3</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>357</td>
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
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;2</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>357</td>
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
<td style='text-align:right;border:1px solid red'>16.694%</td>
<td style='text-align:right;border:1px solid red'>357</td>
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
<td style='text-align:right;border:1px solid blue'>25.993%</td>
<td style='text-align:right;border:1px solid blue'>358</td>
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

![Sample boards](images/halma-X9Y9Army10Rule6_30_backtrack.svg)

