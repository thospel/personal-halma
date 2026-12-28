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
<tr><th style='text-align:left'>Main memory</th><td>16.802 GB (15.648 GiB)</td></tr>
<tr><th style='text-align:left'>Swap space</th><td>250.058 GB (232.885 GiB)</td></tr>
<tr><th style='text-align:left'>Logical CPUs</th><td>8 x Intel(R) Xeon(R) CPU E3-1230 V2 @ 3.30GHz</td></tr>
<tr><th style='text-align:left'>Threads</th><td>8</td></tr>
<tr><th style='text-align:left'>Start</th><td>2017-06-25 20:51:23 +0200</td></tr>
<tr><th style='text-align:left'>Stop</th><td>2017-06-25 20:52:21 +0200</td></tr>
<tr><th style='text-align:left'>Commit id</th><td>f5ddb39f5bf479d8b33b72f86913dd7b85b06b3e</td></tr>
<tr><th style='text-align:left'>Commit time</th><td>2017-06-24 16:50:01 +0200</td></tr>
</table>

### Game

<span style='color:red'>🔴&nbsp;f9-f8</span>,
<span style='color:blue'>🔵&nbsp;b2-b4</span>,
<span style='color:red'>🔴&nbsp;h9-f9-f7</span>,
<span style='color:blue'>🔵&nbsp;a4-c4</span>,
<span style='color:red'>🔴&nbsp;i7-g7-e7</span>,
<span style='color:blue'>🔵&nbsp;c1-c3-c5</span>,
<span style='color:red'>🔴&nbsp;g8-e8-e6</span>,
<span style='color:blue'>🔵&nbsp;b3-b5-d3</span>,
<span style='color:red'>🔴&nbsp;f7-d7-f5</span>,
<span style='color:blue'>🔵&nbsp;a1-c1</span>,
<span style='color:red'>🔴&nbsp;e6-d6</span>,
<span style='color:blue'>🔵&nbsp;d1-b3-b5-d5-d7-f7-f9-h9</span>,
<span style='color:red'>🔴&nbsp;i6-h6</span>,
<span style='color:blue'>🔵&nbsp;b1-d1-b3-b5-d5-d7-f7-f9</span>,
<span style='color:red'>🔴&nbsp;i8-g8-i6-g6</span>,
<span style='color:blue'>🔵&nbsp;c4-c6-e6-e8-g8-i8</span>,
<span style='color:red'>🔴&nbsp;i9-i7-g7-g5-e5</span>,
<span style='color:blue'>🔵&nbsp;a2-a4-c4-c6-e6-e8-g8-i6</span>,
<span style='color:red'>🔴&nbsp;e5-e4</span>,
<span style='color:blue'>🔵&nbsp;c1-c3-e3-e5-g5-g7-i7-i9</span>,
<span style='color:red'>🔴&nbsp;h7-h5-f7-d7-d5-b5-b3</span>,
<span style='color:blue'>🔵&nbsp;c2-a4-c4-c6-e6-e8-g8</span>,
<span style='color:red'>🔴&nbsp;f8-e8</span>,
<span style='color:blue'>🔵&nbsp;a3-c3-e3-e5-g5-g7-i5-i7</span>,
<span style='color:red'>🔴&nbsp;h8-f8-d8-f6-f4-d4</span>,
<span style='color:blue'>🔵&nbsp;d3-d5-d7-f7-h5-h7</span>,
<span style='color:red'>🔴&nbsp;g9-e9</span>,
<span style='color:blue'>🔵&nbsp;c5-e3-e5-g5-g7-g9</span>,
<span style='color:red'>🔴&nbsp;d4-c4</span>,
<span style='color:blue'>🔵&nbsp;b4-d4-f4-f6-d8-f8-h8</span>

![The positions of the game](images/halma-X9Y9Army10Rule6_30.svg)

### Solve (38 seconds)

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
<td style='text-align:right;border:1px solid blue'>39 / 42</td>
<td style='text-align:right;border:1px solid blue'>92</td>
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
<td style='text-align:right;border:1px solid red'>438 / 732</td>
<td style='text-align:right;border:1px solid red'>59</td>
<td style='text-align:right;border:1px solid red'>80 / 294</td>
<td style='text-align:right;border:1px solid red'>27%</td>
<td style='text-align:right;border:1px solid red'>462 / 732</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>0 / 732</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>287 / 294</td>
<td style='text-align:right;border:1px solid red'>98%</td>
<td style='text-align:right;border:1px solid red'>1.04</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;26</td>
<td style='text-align:right;border:1px solid blue'>2,470</td>
<td style='text-align:right;border:1px solid blue'>17</td>
<td style='text-align:right;border:1px solid blue'>217</td>
<td style='text-align:right;border:1px solid blue'>462</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>168</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>3,473 / 3,696</td>
<td style='text-align:right;border:1px solid blue'>93</td>
<td style='text-align:right;border:1px solid blue'>17 / 223</td>
<td style='text-align:right;border:1px solid blue'>7%</td>
<td style='text-align:right;border:1px solid blue'>2,470 / 3,696</td>
<td style='text-align:right;border:1px solid blue'>66%</td>
<td style='text-align:right;border:1px solid blue'>0 / 3,696</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>223 / 223</td>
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
<td style='text-align:right;border:1px solid red'>57.145%</td>
<td style='text-align:right;border:1px solid red'>169</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>34,498 / 46,655</td>
<td style='text-align:right;border:1px solid red'>73</td>
<td style='text-align:right;border:1px solid red'>699 / 12,157</td>
<td style='text-align:right;border:1px solid red'>5%</td>
<td style='text-align:right;border:1px solid red'>22,263 / 46,655</td>
<td style='text-align:right;border:1px solid red'>47%</td>
<td style='text-align:right;border:1px solid red'>0 / 46,655</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8,517 / 12,157</td>
<td style='text-align:right;border:1px solid red'>70%</td>
<td style='text-align:right;border:1px solid red'>1.52</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;24</td>
<td style='text-align:right;border:1px solid blue'>91,772</td>
<td style='text-align:right;border:1px solid blue'>75</td>
<td style='text-align:right;border:1px solid blue'>2,302</td>
<td style='text-align:right;border:1px solid blue'>4,180</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>28.768%</td>
<td style='text-align:right;border:1px solid blue'>169</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>106,643 / 172,687</td>
<td style='text-align:right;border:1px solid blue'>61</td>
<td style='text-align:right;border:1px solid blue'>75 / 66,044</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>91,772 / 172,687</td>
<td style='text-align:right;border:1px solid blue'>53%</td>
<td style='text-align:right;border:1px solid blue'>0 / 172,687</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>58,512 / 66,044</td>
<td style='text-align:right;border:1px solid blue'>89%</td>
<td style='text-align:right;border:1px solid blue'>1.15</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;23</td>
<td style='text-align:right;border:1px solid red'>550,422</td>
<td style='text-align:right;border:1px solid red'>5,358</td>
<td style='text-align:right;border:1px solid red'>7,338</td>
<td style='text-align:right;border:1px solid red'>28,365</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>80.185%</td>
<td style='text-align:right;border:1px solid red'>171</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>759,700 / 1,339,250</td>
<td style='text-align:right;border:1px solid red'>56</td>
<td style='text-align:right;border:1px solid red'>5,358 / 579,550</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>550,422 / 1,339,250</td>
<td style='text-align:right;border:1px solid red'>41%</td>
<td style='text-align:right;border:1px solid red'>0 / 1,339,250</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>414,741 / 579,550</td>
<td style='text-align:right;border:1px solid red'>72%</td>
<td style='text-align:right;border:1px solid red'>1.57</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;22</td>
<td style='text-align:right;border:1px solid blue'>1,212,523</td>
<td style='text-align:right;border:1px solid blue'>284</td>
<td style='text-align:right;border:1px solid blue'>8,545</td>
<td style='text-align:right;border:1px solid blue'>35,780</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>47.128%</td>
<td style='text-align:right;border:1px solid blue'>185</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>138</td>
<td style='text-align:right;border:1px solid blue'>1,057</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1,371,917 / 2,426,911</td>
<td style='text-align:right;border:1px solid blue'>56</td>
<td style='text-align:right;border:1px solid blue'>284 / 1,054,994</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,212,523 / 2,426,911</td>
<td style='text-align:right;border:1px solid blue'>49%</td>
<td style='text-align:right;border:1px solid blue'>0 / 2,426,911</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>883,282 / 1,054,994</td>
<td style='text-align:right;border:1px solid blue'>84%</td>
<td style='text-align:right;border:1px solid blue'>1.21</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;21</td>
<td style='text-align:right;border:1px solid red'>4,215,678</td>
<td style='text-align:right;border:1px solid red'>34,464</td>
<td style='text-align:right;border:1px solid red'>14,843</td>
<td style='text-align:right;border:1px solid red'>208,721</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>91.285%</td>
<td style='text-align:right;border:1px solid red'>190</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>143</td>
<td style='text-align:right;border:1px solid red'>1,081</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>6,179,446 / 10,019,240</td>
<td style='text-align:right;border:1px solid red'>61</td>
<td style='text-align:right;border:1px solid red'>34,464 / 3,839,794</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>4,215,678 / 10,019,240</td>
<td style='text-align:right;border:1px solid red'>42%</td>
<td style='text-align:right;border:1px solid red'>0 / 10,019,240</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>3,101,530 / 3,839,794</td>
<td style='text-align:right;border:1px solid red'>81%</td>
<td style='text-align:right;border:1px solid red'>1.33</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;20</td>
<td style='text-align:right;border:1px solid blue'>4,272,190</td>
<td style='text-align:right;border:1px solid blue'>1,404</td>
<td style='text-align:right;border:1px solid blue'>6,405</td>
<td style='text-align:right;border:1px solid blue'>102,159</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>59.580%</td>
<td style='text-align:right;border:1px solid blue'>230</td>
<td style='text-align:right;border:1px solid blue'>13</td>
<td style='text-align:right;border:1px solid blue'>178</td>
<td style='text-align:right;border:1px solid blue'>1,246</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>7,269,603 / 8,992,658</td>
<td style='text-align:right;border:1px solid blue'>80</td>
<td style='text-align:right;border:1px solid blue'>1,404 / 1,723,055</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>4,272,190 / 8,992,658</td>
<td style='text-align:right;border:1px solid blue'>47%</td>
<td style='text-align:right;border:1px solid blue'>0 / 8,992,658</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,136,692 / 1,723,055</td>
<td style='text-align:right;border:1px solid blue'>66%</td>
<td style='text-align:right;border:1px solid blue'>1.65</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;19</td>
<td style='text-align:right;border:1px solid red'>1,466,930</td>
<td style='text-align:right;border:1px solid red'>23,273</td>
<td style='text-align:right;border:1px solid red'>1,044</td>
<td style='text-align:right;border:1px solid red'>31,094</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>16</td>
<td style='text-align:right;border:1px solid red'>97.397%</td>
<td style='text-align:right;border:1px solid red'>186</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,025</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>1,493,857 / 2,651,085</td>
<td style='text-align:right;border:1px solid red'>56</td>
<td style='text-align:right;border:1px solid red'>23,273 / 1,157,228</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>1,466,930 / 2,651,085</td>
<td style='text-align:right;border:1px solid red'>55%</td>
<td style='text-align:right;border:1px solid red'>0 / 2,651,085</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>966,648 / 1,157,228</td>
<td style='text-align:right;border:1px solid red'>84%</td>
<td style='text-align:right;border:1px solid red'>1.28</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;18</td>
<td style='text-align:right;border:1px solid blue'>2,695,231</td>
<td style='text-align:right;border:1px solid blue'>8,888</td>
<td style='text-align:right;border:1px solid blue'>479</td>
<td style='text-align:right;border:1px solid blue'>18,806</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>53.791%</td>
<td style='text-align:right;border:1px solid blue'>195</td>
<td style='text-align:right;border:1px solid blue'>24</td>
<td style='text-align:right;border:1px solid blue'>135</td>
<td style='text-align:right;border:1px solid blue'>1,030</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>3,949,185 / 4,260,845</td>
<td style='text-align:right;border:1px solid blue'>92</td>
<td style='text-align:right;border:1px solid blue'>8,888 / 311,660</td>
<td style='text-align:right;border:1px solid blue'>2%</td>
<td style='text-align:right;border:1px solid blue'>2,695,231 / 4,260,845</td>
<td style='text-align:right;border:1px solid blue'>63%</td>
<td style='text-align:right;border:1px solid blue'>46,127 / 4,260,845</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>173,925 / 311,660</td>
<td style='text-align:right;border:1px solid blue'>56%</td>
<td style='text-align:right;border:1px solid blue'>2.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;17</td>
<td style='text-align:right;border:1px solid red'>8,889,038</td>
<td style='text-align:right;border:1px solid red'>141,471</td>
<td style='text-align:right;border:1px solid red'>1,000</td>
<td style='text-align:right;border:1px solid red'>40,137</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>27</td>
<td style='text-align:right;border:1px solid red'>99.188%</td>
<td style='text-align:right;border:1px solid red'>206</td>
<td style='text-align:right;border:1px solid red'>35</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,027</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>13</td>
<td style='text-align:right;border:1px solid red'>8,843,991 / 13,655,691</td>
<td style='text-align:right;border:1px solid red'>64</td>
<td style='text-align:right;border:1px solid red'>141,471 / 4,811,700</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>8,889,038 / 13,655,691</td>
<td style='text-align:right;border:1px solid red'>65%</td>
<td style='text-align:right;border:1px solid red'>479,781 / 13,655,691</td>
<td style='text-align:right;border:1px solid red'>3%</td>
<td style='text-align:right;border:1px solid red'>4,055,681 / 4,811,700</td>
<td style='text-align:right;border:1px solid red'>84%</td>
<td style='text-align:right;border:1px solid red'>1.27</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;16</td>
<td style='text-align:right;border:1px solid blue'>5,245,919</td>
<td style='text-align:right;border:1px solid blue'>19,880</td>
<td style='text-align:right;border:1px solid blue'>534</td>
<td style='text-align:right;border:1px solid blue'>150,002</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>13</td>
<td style='text-align:right;border:1px solid blue'>72.063%</td>
<td style='text-align:right;border:1px solid blue'>237</td>
<td style='text-align:right;border:1px solid blue'>49</td>
<td style='text-align:right;border:1px solid blue'>148</td>
<td style='text-align:right;border:1px solid blue'>1,082</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>10,399,513 / 10,623,384</td>
<td style='text-align:right;border:1px solid blue'>97</td>
<td style='text-align:right;border:1px solid blue'>19,880 / 223,871</td>
<td style='text-align:right;border:1px solid blue'>8%</td>
<td style='text-align:right;border:1px solid blue'>5,245,919 / 10,623,384</td>
<td style='text-align:right;border:1px solid blue'>49%</td>
<td style='text-align:right;border:1px solid blue'>151,508 / 10,623,384</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>136,039 / 223,871</td>
<td style='text-align:right;border:1px solid blue'>61%</td>
<td style='text-align:right;border:1px solid blue'>1.92</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;15</td>
<td style='text-align:right;border:1px solid red'>12,973,047</td>
<td style='text-align:right;border:1px solid red'>414,133</td>
<td style='text-align:right;border:1px solid red'>652</td>
<td style='text-align:right;border:1px solid red'>101,280</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>52</td>
<td style='text-align:right;border:1px solid red'>99.203%</td>
<td style='text-align:right;border:1px solid red'>230</td>
<td style='text-align:right;border:1px solid red'>50</td>
<td style='text-align:right;border:1px solid red'>139</td>
<td style='text-align:right;border:1px solid red'>1,047</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>19</td>
<td style='text-align:right;border:1px solid red'>14,296,958 / 20,360,916</td>
<td style='text-align:right;border:1px solid red'>70</td>
<td style='text-align:right;border:1px solid red'>414,133 / 6,063,958</td>
<td style='text-align:right;border:1px solid red'>6%</td>
<td style='text-align:right;border:1px solid red'>12,973,047 / 20,360,916</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>744,115 / 20,360,916</td>
<td style='text-align:right;border:1px solid red'>3%</td>
<td style='text-align:right;border:1px solid red'>4,921,901 / 6,063,958</td>
<td style='text-align:right;border:1px solid red'>81%</td>
<td style='text-align:right;border:1px solid red'>1.35</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;14</td>
<td style='text-align:right;border:1px solid blue'>6,013,154</td>
<td style='text-align:right;border:1px solid blue'>19,880</td>
<td style='text-align:right;border:1px solid blue'>650</td>
<td style='text-align:right;border:1px solid blue'>545,197</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>17</td>
<td style='text-align:right;border:1px solid blue'>74.417%</td>
<td style='text-align:right;border:1px solid blue'>267</td>
<td style='text-align:right;border:1px solid blue'>44</td>
<td style='text-align:right;border:1px solid blue'>171</td>
<td style='text-align:right;border:1px solid blue'>1,153</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>13</td>
<td style='text-align:right;border:1px solid blue'>12,766,204 / 12,941,692</td>
<td style='text-align:right;border:1px solid blue'>98</td>
<td style='text-align:right;border:1px solid blue'>19,880 / 175,488</td>
<td style='text-align:right;border:1px solid blue'>11%</td>
<td style='text-align:right;border:1px solid blue'>6,013,154 / 12,941,692</td>
<td style='text-align:right;border:1px solid blue'>46%</td>
<td style='text-align:right;border:1px solid blue'>109,617 / 12,941,692</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>88,321 / 175,488</td>
<td style='text-align:right;border:1px solid blue'>50%</td>
<td style='text-align:right;border:1px solid blue'>2.19</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;13</td>
<td style='text-align:right;border:1px solid red'>10,059,335</td>
<td style='text-align:right;border:1px solid red'>645,221</td>
<td style='text-align:right;border:1px solid red'>506</td>
<td style='text-align:right;border:1px solid red'>108,379</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>56</td>
<td style='text-align:right;border:1px solid red'>99.171%</td>
<td style='text-align:right;border:1px solid red'>237</td>
<td style='text-align:right;border:1px solid red'>38</td>
<td style='text-align:right;border:1px solid red'>142</td>
<td style='text-align:right;border:1px solid red'>1,045</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>27,328</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>10,274,102 / 15,610,092</td>
<td style='text-align:right;border:1px solid red'>65</td>
<td style='text-align:right;border:1px solid red'>645,221 / 5,335,990</td>
<td style='text-align:right;border:1px solid red'>12%</td>
<td style='text-align:right;border:1px solid red'>10,059,335 / 15,610,092</td>
<td style='text-align:right;border:1px solid red'>64%</td>
<td style='text-align:right;border:1px solid red'>410,707 / 15,610,092</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>4,176,236 / 5,335,990</td>
<td style='text-align:right;border:1px solid red'>78%</td>
<td style='text-align:right;border:1px solid red'>1.43</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;12</td>
<td style='text-align:right;border:1px solid blue'>4,094,659</td>
<td style='text-align:right;border:1px solid blue'>14,405</td>
<td style='text-align:right;border:1px solid blue'>548</td>
<td style='text-align:right;border:1px solid blue'>619,101</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>76.383%</td>
<td style='text-align:right;border:1px solid blue'>260</td>
<td style='text-align:right;border:1px solid blue'>21</td>
<td style='text-align:right;border:1px solid blue'>165</td>
<td style='text-align:right;border:1px solid blue'>1,113</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>19</td>
<td style='text-align:right;border:1px solid blue'>7,804,531 / 7,905,077</td>
<td style='text-align:right;border:1px solid blue'>98</td>
<td style='text-align:right;border:1px solid blue'>14,405 / 100,546</td>
<td style='text-align:right;border:1px solid blue'>14%</td>
<td style='text-align:right;border:1px solid blue'>4,094,659 / 7,905,077</td>
<td style='text-align:right;border:1px solid blue'>51%</td>
<td style='text-align:right;border:1px solid blue'>14,383 / 7,905,077</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>70,057 / 100,546</td>
<td style='text-align:right;border:1px solid blue'>70%</td>
<td style='text-align:right;border:1px solid blue'>1.96</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;11</td>
<td style='text-align:right;border:1px solid red'>3,878,861</td>
<td style='text-align:right;border:1px solid red'>598,306</td>
<td style='text-align:right;border:1px solid red'>269</td>
<td style='text-align:right;border:1px solid red'>103,304</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>35</td>
<td style='text-align:right;border:1px solid red'>97.714%</td>
<td style='text-align:right;border:1px solid red'>235</td>
<td style='text-align:right;border:1px solid red'>15</td>
<td style='text-align:right;border:1px solid red'>142</td>
<td style='text-align:right;border:1px solid red'>1,034</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>143,168</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>13</td>
<td style='text-align:right;border:1px solid red'>3,383,060 / 5,926,474</td>
<td style='text-align:right;border:1px solid red'>57</td>
<td style='text-align:right;border:1px solid red'>598,306 / 2,543,414</td>
<td style='text-align:right;border:1px solid red'>23%</td>
<td style='text-align:right;border:1px solid red'>3,878,861 / 5,926,474</td>
<td style='text-align:right;border:1px solid red'>65%</td>
<td style='text-align:right;border:1px solid red'>80,440 / 5,926,474</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>1,854,260 / 2,543,414</td>
<td style='text-align:right;border:1px solid red'>73%</td>
<td style='text-align:right;border:1px solid red'>1.57</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;10</td>
<td style='text-align:right;border:1px solid blue'>1,689,433</td>
<td style='text-align:right;border:1px solid blue'>6,408</td>
<td style='text-align:right;border:1px solid blue'>447</td>
<td style='text-align:right;border:1px solid blue'>239,857</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>73.911%</td>
<td style='text-align:right;border:1px solid blue'>243</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>149</td>
<td style='text-align:right;border:1px solid blue'>1,057</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>10</td>
<td style='text-align:right;border:1px solid blue'>2,834,132 / 2,867,720</td>
<td style='text-align:right;border:1px solid blue'>98</td>
<td style='text-align:right;border:1px solid blue'>6,408 / 33,588</td>
<td style='text-align:right;border:1px solid blue'>19%</td>
<td style='text-align:right;border:1px solid blue'>1,689,433 / 2,867,720</td>
<td style='text-align:right;border:1px solid blue'>58%</td>
<td style='text-align:right;border:1px solid blue'>229 / 2,867,720</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>20,677 / 33,588</td>
<td style='text-align:right;border:1px solid blue'>62%</td>
<td style='text-align:right;border:1px solid blue'>2.04</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;9</td>
<td style='text-align:right;border:1px solid red'>509,941</td>
<td style='text-align:right;border:1px solid red'>151,044</td>
<td style='text-align:right;border:1px solid red'>79</td>
<td style='text-align:right;border:1px solid red'>20,261</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>12</td>
<td style='text-align:right;border:1px solid red'>96.721%</td>
<td style='text-align:right;border:1px solid red'>233</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>140</td>
<td style='text-align:right;border:1px solid red'>1,026</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>92,375</td>
<td style='text-align:right;border:1px solid red'>3%</td>
<td style='text-align:right;border:1px solid red'>19</td>
<td style='text-align:right;border:1px solid red'>319,356 / 685,798</td>
<td style='text-align:right;border:1px solid red'>46</td>
<td style='text-align:right;border:1px solid red'>151,044 / 366,442</td>
<td style='text-align:right;border:1px solid red'>41%</td>
<td style='text-align:right;border:1px solid red'>509,941 / 685,798</td>
<td style='text-align:right;border:1px solid red'>74%</td>
<td style='text-align:right;border:1px solid red'>815 / 685,798</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>234,747 / 366,442</td>
<td style='text-align:right;border:1px solid red'>64%</td>
<td style='text-align:right;border:1px solid red'>1.81</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;8</td>
<td style='text-align:right;border:1px solid blue'>324,270</td>
<td style='text-align:right;border:1px solid blue'>1,924</td>
<td style='text-align:right;border:1px solid blue'>231</td>
<td style='text-align:right;border:1px solid blue'>25,352</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>61.043%</td>
<td style='text-align:right;border:1px solid blue'>226</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>135</td>
<td style='text-align:right;border:1px solid blue'>1,027</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>13</td>
<td style='text-align:right;border:1px solid blue'>423,224 / 444,507</td>
<td style='text-align:right;border:1px solid blue'>95</td>
<td style='text-align:right;border:1px solid blue'>1,924 / 21,283</td>
<td style='text-align:right;border:1px solid blue'>9%</td>
<td style='text-align:right;border:1px solid blue'>324,270 / 444,507</td>
<td style='text-align:right;border:1px solid blue'>72%</td>
<td style='text-align:right;border:1px solid blue'>0 / 444,507</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>14,961 / 21,283</td>
<td style='text-align:right;border:1px solid blue'>70%</td>
<td style='text-align:right;border:1px solid blue'>1.52</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;7</td>
<td style='text-align:right;border:1px solid red'>54,621</td>
<td style='text-align:right;border:1px solid red'>23,493</td>
<td style='text-align:right;border:1px solid red'>28</td>
<td style='text-align:right;border:1px solid red'>3,918</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>89.290%</td>
<td style='text-align:right;border:1px solid red'>226</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>135</td>
<td style='text-align:right;border:1px solid red'>1,025</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>23,586</td>
<td style='text-align:right;border:1px solid red'>5%</td>
<td style='text-align:right;border:1px solid red'>10</td>
<td style='text-align:right;border:1px solid red'>21,884 / 67,494</td>
<td style='text-align:right;border:1px solid red'>32</td>
<td style='text-align:right;border:1px solid red'>23,493 / 45,610</td>
<td style='text-align:right;border:1px solid red'>51%</td>
<td style='text-align:right;border:1px solid red'>54,621 / 67,494</td>
<td style='text-align:right;border:1px solid red'>80%</td>
<td style='text-align:right;border:1px solid red'>0 / 67,494</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>26,890 / 45,610</td>
<td style='text-align:right;border:1px solid red'>59%</td>
<td style='text-align:right;border:1px solid red'>2.02</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;6</td>
<td style='text-align:right;border:1px solid blue'>33,455</td>
<td style='text-align:right;border:1px solid blue'>468</td>
<td style='text-align:right;border:1px solid blue'>93</td>
<td style='text-align:right;border:1px solid blue'>4,810</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>59.958%</td>
<td style='text-align:right;border:1px solid blue'>224</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,025</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>19</td>
<td style='text-align:right;border:1px solid blue'>40,452 / 43,860</td>
<td style='text-align:right;border:1px solid blue'>92</td>
<td style='text-align:right;border:1px solid blue'>468 / 3,408</td>
<td style='text-align:right;border:1px solid blue'>13%</td>
<td style='text-align:right;border:1px solid blue'>33,455 / 43,860</td>
<td style='text-align:right;border:1px solid blue'>76%</td>
<td style='text-align:right;border:1px solid blue'>0 / 43,860</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>3,016 / 3,408</td>
<td style='text-align:right;border:1px solid blue'>88%</td>
<td style='text-align:right;border:1px solid blue'>1.18</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;5</td>
<td style='text-align:right;border:1px solid red'>4,984</td>
<td style='text-align:right;border:1px solid red'>2,855</td>
<td style='text-align:right;border:1px solid red'>10</td>
<td style='text-align:right;border:1px solid red'>423</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>87.704%</td>
<td style='text-align:right;border:1px solid red'>224</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,025</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>153</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>13</td>
<td style='text-align:right;border:1px solid red'>1,301 / 5,766</td>
<td style='text-align:right;border:1px solid red'>22</td>
<td style='text-align:right;border:1px solid red'>2,855 / 4,465</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>4,984 / 5,766</td>
<td style='text-align:right;border:1px solid red'>86%</td>
<td style='text-align:right;border:1px solid red'>0 / 5,766</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>2,734 / 4,465</td>
<td style='text-align:right;border:1px solid red'>61%</td>
<td style='text-align:right;border:1px solid red'>1.93</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;4</td>
<td style='text-align:right;border:1px solid blue'>2,267</td>
<td style='text-align:right;border:1px solid blue'>67</td>
<td style='text-align:right;border:1px solid blue'>42</td>
<td style='text-align:right;border:1px solid blue'>392</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0.000%</td>
<td style='text-align:right;border:1px solid blue'>224</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>10</td>
<td style='text-align:right;border:1px solid blue'>2,627 / 2,837</td>
<td style='text-align:right;border:1px solid blue'>92</td>
<td style='text-align:right;border:1px solid blue'>67 / 210</td>
<td style='text-align:right;border:1px solid blue'>31%</td>
<td style='text-align:right;border:1px solid blue'>2,267 / 2,837</td>
<td style='text-align:right;border:1px solid blue'>79%</td>
<td style='text-align:right;border:1px solid blue'>0 / 2,837</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>191 / 210</td>
<td style='text-align:right;border:1px solid blue'>91%</td>
<td style='text-align:right;border:1px solid blue'>1.09</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;3</td>
<td style='text-align:right;border:1px solid red'>276</td>
<td style='text-align:right;border:1px solid red'>217</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>67</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>42.840%</td>
<td style='text-align:right;border:1px solid red'>224</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>14</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>19</td>
<td style='text-align:right;border:1px solid red'>47 / 296</td>
<td style='text-align:right;border:1px solid red'>15</td>
<td style='text-align:right;border:1px solid red'>217 / 249</td>
<td style='text-align:right;border:1px solid red'>87%</td>
<td style='text-align:right;border:1px solid red'>276 / 296</td>
<td style='text-align:right;border:1px solid red'>93%</td>
<td style='text-align:right;border:1px solid red'>0 / 296</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>225 / 249</td>
<td style='text-align:right;border:1px solid red'>90%</td>
<td style='text-align:right;border:1px solid red'>1.10</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;2</td>
<td style='text-align:right;border:1px solid blue'>64</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>26</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>224</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>13</td>
<td style='text-align:right;border:1px solid blue'>60 / 75</td>
<td style='text-align:right;border:1px solid blue'>80</td>
<td style='text-align:right;border:1px solid blue'>8 / 15</td>
<td style='text-align:right;border:1px solid blue'>53%</td>
<td style='text-align:right;border:1px solid blue'>64 / 75</td>
<td style='text-align:right;border:1px solid blue'>85%</td>
<td style='text-align:right;border:1px solid blue'>0 / 75</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>15 / 15</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;1</td>
<td style='text-align:right;border:1px solid red'>43</td>
<td style='text-align:right;border:1px solid red'>31</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>14</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>224</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>4%</td>
<td style='text-align:right;border:1px solid red'>10</td>
<td style='text-align:right;border:1px solid red'>12 / 43</td>
<td style='text-align:right;border:1px solid red'>27</td>
<td style='text-align:right;border:1px solid red'>31 / 31</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>43 / 43</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>0 / 43</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>30 / 31</td>
<td style='text-align:right;border:1px solid red'>97%</td>
<td style='text-align:right;border:1px solid red'>1.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;0</td>
<td style='text-align:right;border:1px solid blue'>43</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>43</td>
<td style='text-align:right;border:1px solid blue'>43</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>224</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>19</td>
<td style='text-align:right;border:1px solid blue'>42 / 43</td>
<td style='text-align:right;border:1px solid blue'>97</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>43 / 43</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 43</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
</table>

#### Sample boards

![Sample boards](images/halma-X9Y9Army10Rule6_30_solve.svg)

### Backtrack (19 seconds)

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
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>224</td>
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
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>224</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>39 / 42</td>
<td style='text-align:right;border:1px solid blue'>92</td>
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
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>224</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>468 / 732</td>
<td style='text-align:right;border:1px solid red'>63</td>
<td style='text-align:right;border:1px solid red'>80 / 264</td>
<td style='text-align:right;border:1px solid red'>30%</td>
<td style='text-align:right;border:1px solid red'>462 / 732</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>0 / 732</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>259 / 264</td>
<td style='text-align:right;border:1px solid red'>98%</td>
<td style='text-align:right;border:1px solid red'>1.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;26</td>
<td style='text-align:right;border:1px solid blue'>2,470</td>
<td style='text-align:right;border:1px solid blue'>17</td>
<td style='text-align:right;border:1px solid blue'>217</td>
<td style='text-align:right;border:1px solid blue'>462</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>224</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>3,476 / 3,696</td>
<td style='text-align:right;border:1px solid blue'>94</td>
<td style='text-align:right;border:1px solid blue'>17 / 220</td>
<td style='text-align:right;border:1px solid blue'>7%</td>
<td style='text-align:right;border:1px solid blue'>2,470 / 3,696</td>
<td style='text-align:right;border:1px solid blue'>66%</td>
<td style='text-align:right;border:1px solid blue'>0 / 3,696</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>220 / 220</td>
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
<td style='text-align:right;border:1px solid red'>58.303%</td>
<td style='text-align:right;border:1px solid red'>224</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>34,644 / 46,655</td>
<td style='text-align:right;border:1px solid red'>74</td>
<td style='text-align:right;border:1px solid red'>699 / 12,011</td>
<td style='text-align:right;border:1px solid red'>5%</td>
<td style='text-align:right;border:1px solid red'>22,263 / 46,655</td>
<td style='text-align:right;border:1px solid red'>47%</td>
<td style='text-align:right;border:1px solid red'>0 / 46,655</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8,418 / 12,011</td>
<td style='text-align:right;border:1px solid red'>70%</td>
<td style='text-align:right;border:1px solid red'>1.51</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;24</td>
<td style='text-align:right;border:1px solid blue'>91,772</td>
<td style='text-align:right;border:1px solid blue'>75</td>
<td style='text-align:right;border:1px solid blue'>2,302</td>
<td style='text-align:right;border:1px solid blue'>4,180</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>37.279%</td>
<td style='text-align:right;border:1px solid blue'>224</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>104,666 / 172,687</td>
<td style='text-align:right;border:1px solid blue'>60</td>
<td style='text-align:right;border:1px solid blue'>75 / 68,021</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>91,772 / 172,687</td>
<td style='text-align:right;border:1px solid blue'>53%</td>
<td style='text-align:right;border:1px solid blue'>0 / 172,687</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>60,750 / 68,021</td>
<td style='text-align:right;border:1px solid blue'>89%</td>
<td style='text-align:right;border:1px solid blue'>1.13</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;23</td>
<td style='text-align:right;border:1px solid red'>550,422</td>
<td style='text-align:right;border:1px solid red'>5,358</td>
<td style='text-align:right;border:1px solid red'>7,338</td>
<td style='text-align:right;border:1px solid red'>28,365</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>84.499%</td>
<td style='text-align:right;border:1px solid red'>224</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>715,657 / 1,339,250</td>
<td style='text-align:right;border:1px solid red'>53</td>
<td style='text-align:right;border:1px solid red'>5,358 / 623,593</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>550,422 / 1,339,250</td>
<td style='text-align:right;border:1px solid red'>41%</td>
<td style='text-align:right;border:1px solid red'>0 / 1,339,250</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>446,921 / 623,593</td>
<td style='text-align:right;border:1px solid red'>72%</td>
<td style='text-align:right;border:1px solid red'>1.56</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;22</td>
<td style='text-align:right;border:1px solid blue'>1,212,523</td>
<td style='text-align:right;border:1px solid blue'>284</td>
<td style='text-align:right;border:1px solid blue'>8,545</td>
<td style='text-align:right;border:1px solid blue'>35,780</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>50.462%</td>
<td style='text-align:right;border:1px solid blue'>230</td>
<td style='text-align:right;border:1px solid blue'>13</td>
<td style='text-align:right;border:1px solid blue'>138</td>
<td style='text-align:right;border:1px solid blue'>1,057</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1,418,858 / 2,426,911</td>
<td style='text-align:right;border:1px solid blue'>58</td>
<td style='text-align:right;border:1px solid blue'>284 / 1,008,053</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,212,523 / 2,426,911</td>
<td style='text-align:right;border:1px solid blue'>49%</td>
<td style='text-align:right;border:1px solid blue'>0 / 2,426,911</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>846,653 / 1,008,053</td>
<td style='text-align:right;border:1px solid blue'>84%</td>
<td style='text-align:right;border:1px solid blue'>1.22</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;21</td>
<td style='text-align:right;border:1px solid red'>4,215,678</td>
<td style='text-align:right;border:1px solid red'>34,464</td>
<td style='text-align:right;border:1px solid red'>14,843</td>
<td style='text-align:right;border:1px solid red'>208,721</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>90.742%</td>
<td style='text-align:right;border:1px solid red'>239</td>
<td style='text-align:right;border:1px solid red'>21</td>
<td style='text-align:right;border:1px solid red'>147</td>
<td style='text-align:right;border:1px solid red'>1,114</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>6,136,535 / 10,019,240</td>
<td style='text-align:right;border:1px solid red'>61</td>
<td style='text-align:right;border:1px solid red'>34,464 / 3,882,705</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>4,215,678 / 10,019,240</td>
<td style='text-align:right;border:1px solid red'>42%</td>
<td style='text-align:right;border:1px solid red'>0 / 10,019,240</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>3,153,811 / 3,882,705</td>
<td style='text-align:right;border:1px solid red'>81%</td>
<td style='text-align:right;border:1px solid red'>1.32</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;20</td>
<td style='text-align:right;border:1px solid blue'>4,272,190</td>
<td style='text-align:right;border:1px solid blue'>1,404</td>
<td style='text-align:right;border:1px solid blue'>6,405</td>
<td style='text-align:right;border:1px solid blue'>102,159</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>60.665%</td>
<td style='text-align:right;border:1px solid blue'>285</td>
<td style='text-align:right;border:1px solid blue'>35</td>
<td style='text-align:right;border:1px solid blue'>191</td>
<td style='text-align:right;border:1px solid blue'>1,336</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>7,337,427 / 8,992,658</td>
<td style='text-align:right;border:1px solid blue'>81</td>
<td style='text-align:right;border:1px solid blue'>1,404 / 1,655,231</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>4,272,190 / 8,992,658</td>
<td style='text-align:right;border:1px solid blue'>47%</td>
<td style='text-align:right;border:1px solid blue'>0 / 8,992,658</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,064,495 / 1,655,231</td>
<td style='text-align:right;border:1px solid blue'>64%</td>
<td style='text-align:right;border:1px solid blue'>1.66</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;19</td>
<td style='text-align:right;border:1px solid red'>1,442,879</td>
<td style='text-align:right;border:1px solid red'>22,910</td>
<td style='text-align:right;border:1px solid red'>1,027</td>
<td style='text-align:right;border:1px solid red'>30,908</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>16</td>
<td style='text-align:right;border:1px solid red'>97.702%</td>
<td style='text-align:right;border:1px solid red'>286</td>
<td style='text-align:right;border:1px solid red'>40</td>
<td style='text-align:right;border:1px solid red'>191</td>
<td style='text-align:right;border:1px solid red'>1,336</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>1,422,822 / 2,602,975</td>
<td style='text-align:right;border:1px solid red'>54</td>
<td style='text-align:right;border:1px solid red'>22,910 / 1,180,153</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>1,442,879 / 2,602,975</td>
<td style='text-align:right;border:1px solid red'>55%</td>
<td style='text-align:right;border:1px solid red'>0 / 2,602,975</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>979,669 / 1,180,153</td>
<td style='text-align:right;border:1px solid red'>83%</td>
<td style='text-align:right;border:1px solid red'>1.29</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;18</td>
<td style='text-align:right;border:1px solid blue'>2,657,904</td>
<td style='text-align:right;border:1px solid blue'>8,888</td>
<td style='text-align:right;border:1px solid blue'>472</td>
<td style='text-align:right;border:1px solid blue'>18,806</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>52.251%</td>
<td style='text-align:right;border:1px solid blue'>295</td>
<td style='text-align:right;border:1px solid blue'>65</td>
<td style='text-align:right;border:1px solid blue'>192</td>
<td style='text-align:right;border:1px solid blue'>1,342</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>3,901,375 / 4,199,708</td>
<td style='text-align:right;border:1px solid blue'>92</td>
<td style='text-align:right;border:1px solid blue'>8,888 / 298,333</td>
<td style='text-align:right;border:1px solid blue'>2%</td>
<td style='text-align:right;border:1px solid blue'>2,657,904 / 4,199,708</td>
<td style='text-align:right;border:1px solid blue'>63%</td>
<td style='text-align:right;border:1px solid blue'>46,030 / 4,199,708</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>165,096 / 298,333</td>
<td style='text-align:right;border:1px solid blue'>55%</td>
<td style='text-align:right;border:1px solid blue'>1.98</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;17</td>
<td style='text-align:right;border:1px solid red'>7,448,061</td>
<td style='text-align:right;border:1px solid red'>111,367</td>
<td style='text-align:right;border:1px solid red'>837</td>
<td style='text-align:right;border:1px solid red'>39,049</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>23</td>
<td style='text-align:right;border:1px solid red'>98.917%</td>
<td style='text-align:right;border:1px solid red'>325</td>
<td style='text-align:right;border:1px solid red'>95</td>
<td style='text-align:right;border:1px solid red'>192</td>
<td style='text-align:right;border:1px solid red'>1,343</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>10</td>
<td style='text-align:right;border:1px solid red'>7,463,306 / 11,626,562</td>
<td style='text-align:right;border:1px solid red'>64</td>
<td style='text-align:right;border:1px solid red'>111,367 / 4,163,256</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>7,448,061 / 11,626,562</td>
<td style='text-align:right;border:1px solid red'>64%</td>
<td style='text-align:right;border:1px solid red'>421,801 / 11,626,562</td>
<td style='text-align:right;border:1px solid red'>3%</td>
<td style='text-align:right;border:1px solid red'>3,484,748 / 4,163,256</td>
<td style='text-align:right;border:1px solid red'>84%</td>
<td style='text-align:right;border:1px solid red'>1.29</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;16</td>
<td style='text-align:right;border:1px solid blue'>4,419,776</td>
<td style='text-align:right;border:1px solid blue'>19,012</td>
<td style='text-align:right;border:1px solid blue'>476</td>
<td style='text-align:right;border:1px solid blue'>143,607</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>71.691%</td>
<td style='text-align:right;border:1px solid blue'>382</td>
<td style='text-align:right;border:1px solid blue'>139</td>
<td style='text-align:right;border:1px solid blue'>203</td>
<td style='text-align:right;border:1px solid blue'>1,386</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>8,866,952 / 9,050,116</td>
<td style='text-align:right;border:1px solid blue'>97</td>
<td style='text-align:right;border:1px solid blue'>19,012 / 183,164</td>
<td style='text-align:right;border:1px solid blue'>10%</td>
<td style='text-align:right;border:1px solid blue'>4,419,776 / 9,050,116</td>
<td style='text-align:right;border:1px solid blue'>48%</td>
<td style='text-align:right;border:1px solid blue'>138,801 / 9,050,116</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>111,033 / 183,164</td>
<td style='text-align:right;border:1px solid blue'>61%</td>
<td style='text-align:right;border:1px solid blue'>1.97</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;15</td>
<td style='text-align:right;border:1px solid red'>6,705,583</td>
<td style='text-align:right;border:1px solid red'>173,534</td>
<td style='text-align:right;border:1px solid red'>352</td>
<td style='text-align:right;border:1px solid red'>60,809</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>27</td>
<td style='text-align:right;border:1px solid red'>99.140%</td>
<td style='text-align:right;border:1px solid red'>409</td>
<td style='text-align:right;border:1px solid red'>167</td>
<td style='text-align:right;border:1px solid red'>204</td>
<td style='text-align:right;border:1px solid red'>1,388</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>7,484,439 / 10,967,226</td>
<td style='text-align:right;border:1px solid red'>68</td>
<td style='text-align:right;border:1px solid red'>173,534 / 3,482,787</td>
<td style='text-align:right;border:1px solid red'>4%</td>
<td style='text-align:right;border:1px solid red'>6,705,583 / 10,967,226</td>
<td style='text-align:right;border:1px solid red'>61%</td>
<td style='text-align:right;border:1px solid red'>364,745 / 10,967,226</td>
<td style='text-align:right;border:1px solid red'>3%</td>
<td style='text-align:right;border:1px solid red'>2,806,327 / 3,482,787</td>
<td style='text-align:right;border:1px solid red'>81%</td>
<td style='text-align:right;border:1px solid red'>1.36</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;14</td>
<td style='text-align:right;border:1px solid blue'>3,060,031</td>
<td style='text-align:right;border:1px solid blue'>16,058</td>
<td style='text-align:right;border:1px solid blue'>433</td>
<td style='text-align:right;border:1px solid blue'>336,273</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>73.295%</td>
<td style='text-align:right;border:1px solid blue'>453</td>
<td style='text-align:right;border:1px solid blue'>196</td>
<td style='text-align:right;border:1px solid blue'>217</td>
<td style='text-align:right;border:1px solid blue'>1,438</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>6,849,490 / 6,959,151</td>
<td style='text-align:right;border:1px solid blue'>98</td>
<td style='text-align:right;border:1px solid blue'>16,058 / 109,661</td>
<td style='text-align:right;border:1px solid blue'>14%</td>
<td style='text-align:right;border:1px solid blue'>3,060,031 / 6,959,151</td>
<td style='text-align:right;border:1px solid blue'>43%</td>
<td style='text-align:right;border:1px solid blue'>64,141 / 6,959,151</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>60,041 / 109,661</td>
<td style='text-align:right;border:1px solid blue'>55%</td>
<td style='text-align:right;border:1px solid blue'>2.06</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;13</td>
<td style='text-align:right;border:1px solid red'>2,147,975</td>
<td style='text-align:right;border:1px solid red'>94,362</td>
<td style='text-align:right;border:1px solid red'>133</td>
<td style='text-align:right;border:1px solid red'>25,369</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>13</td>
<td style='text-align:right;border:1px solid red'>98.431%</td>
<td style='text-align:right;border:1px solid red'>462</td>
<td style='text-align:right;border:1px solid red'>205</td>
<td style='text-align:right;border:1px solid red'>218</td>
<td style='text-align:right;border:1px solid red'>1,440</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>9,037</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>2,321,448 / 3,531,866</td>
<td style='text-align:right;border:1px solid red'>65</td>
<td style='text-align:right;border:1px solid red'>94,362 / 1,210,418</td>
<td style='text-align:right;border:1px solid red'>7%</td>
<td style='text-align:right;border:1px solid red'>2,147,975 / 3,531,866</td>
<td style='text-align:right;border:1px solid red'>60%</td>
<td style='text-align:right;border:1px solid red'>57,519 / 3,531,866</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>972,023 / 1,210,418</td>
<td style='text-align:right;border:1px solid red'>80%</td>
<td style='text-align:right;border:1px solid red'>1.37</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;12</td>
<td style='text-align:right;border:1px solid blue'>871,368</td>
<td style='text-align:right;border:1px solid blue'>8,554</td>
<td style='text-align:right;border:1px solid blue'>211</td>
<td style='text-align:right;border:1px solid blue'>134,463</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>71.102%</td>
<td style='text-align:right;border:1px solid blue'>475</td>
<td style='text-align:right;border:1px solid blue'>214</td>
<td style='text-align:right;border:1px solid blue'>221</td>
<td style='text-align:right;border:1px solid blue'>1,453</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>1,769,323 / 1,805,605</td>
<td style='text-align:right;border:1px solid blue'>97</td>
<td style='text-align:right;border:1px solid blue'>8,554 / 36,282</td>
<td style='text-align:right;border:1px solid blue'>23%</td>
<td style='text-align:right;border:1px solid blue'>871,368 / 1,805,605</td>
<td style='text-align:right;border:1px solid blue'>48%</td>
<td style='text-align:right;border:1px solid blue'>2,602 / 1,805,605</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>21,938 / 36,282</td>
<td style='text-align:right;border:1px solid blue'>60%</td>
<td style='text-align:right;border:1px solid blue'>1.89</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;11</td>
<td style='text-align:right;border:1px solid red'>267,297</td>
<td style='text-align:right;border:1px solid red'>28,298</td>
<td style='text-align:right;border:1px solid red'>31</td>
<td style='text-align:right;border:1px solid red'>7,497</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>94.099%</td>
<td style='text-align:right;border:1px solid red'>476</td>
<td style='text-align:right;border:1px solid red'>215</td>
<td style='text-align:right;border:1px solid red'>222</td>
<td style='text-align:right;border:1px solid red'>1,454</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>52,609</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>256,637 / 442,512</td>
<td style='text-align:right;border:1px solid red'>57</td>
<td style='text-align:right;border:1px solid red'>28,298 / 185,875</td>
<td style='text-align:right;border:1px solid red'>15%</td>
<td style='text-align:right;border:1px solid red'>267,297 / 442,512</td>
<td style='text-align:right;border:1px solid red'>60%</td>
<td style='text-align:right;border:1px solid red'>2,447 / 442,512</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>139,897 / 185,875</td>
<td style='text-align:right;border:1px solid red'>75%</td>
<td style='text-align:right;border:1px solid red'>1.51</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;10</td>
<td style='text-align:right;border:1px solid blue'>126,822</td>
<td style='text-align:right;border:1px solid blue'>2,805</td>
<td style='text-align:right;border:1px solid blue'>78</td>
<td style='text-align:right;border:1px solid blue'>17,172</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>70.396%</td>
<td style='text-align:right;border:1px solid blue'>479</td>
<td style='text-align:right;border:1px solid blue'>216</td>
<td style='text-align:right;border:1px solid blue'>222</td>
<td style='text-align:right;border:1px solid blue'>1,456</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>211,687 / 220,795</td>
<td style='text-align:right;border:1px solid blue'>95</td>
<td style='text-align:right;border:1px solid blue'>2,805 / 9,108</td>
<td style='text-align:right;border:1px solid blue'>30%</td>
<td style='text-align:right;border:1px solid blue'>126,822 / 220,795</td>
<td style='text-align:right;border:1px solid blue'>57%</td>
<td style='text-align:right;border:1px solid blue'>14 / 220,795</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>5,837 / 9,108</td>
<td style='text-align:right;border:1px solid blue'>64%</td>
<td style='text-align:right;border:1px solid blue'>1.74</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;9</td>
<td style='text-align:right;border:1px solid red'>11,581</td>
<td style='text-align:right;border:1px solid red'>2,888</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>680</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>84.765%</td>
<td style='text-align:right;border:1px solid red'>479</td>
<td style='text-align:right;border:1px solid red'>217</td>
<td style='text-align:right;border:1px solid red'>222</td>
<td style='text-align:right;border:1px solid red'>1,456</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>12,842</td>
<td style='text-align:right;border:1px solid red'>5%</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>8,180 / 17,233</td>
<td style='text-align:right;border:1px solid red'>47</td>
<td style='text-align:right;border:1px solid red'>2,888 / 9,053</td>
<td style='text-align:right;border:1px solid red'>31%</td>
<td style='text-align:right;border:1px solid red'>11,581 / 17,233</td>
<td style='text-align:right;border:1px solid red'>67%</td>
<td style='text-align:right;border:1px solid red'>19 / 17,233</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>6,094 / 9,053</td>
<td style='text-align:right;border:1px solid red'>67%</td>
<td style='text-align:right;border:1px solid red'>1.74</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;8</td>
<td style='text-align:right;border:1px solid blue'>7,647</td>
<td style='text-align:right;border:1px solid blue'>552</td>
<td style='text-align:right;border:1px solid blue'>18</td>
<td style='text-align:right;border:1px solid blue'>829</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>74.612%</td>
<td style='text-align:right;border:1px solid blue'>479</td>
<td style='text-align:right;border:1px solid blue'>217</td>
<td style='text-align:right;border:1px solid blue'>222</td>
<td style='text-align:right;border:1px solid blue'>1,456</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>8,875 / 10,417</td>
<td style='text-align:right;border:1px solid blue'>85</td>
<td style='text-align:right;border:1px solid blue'>552 / 1,542</td>
<td style='text-align:right;border:1px solid blue'>35%</td>
<td style='text-align:right;border:1px solid blue'>7,647 / 10,417</td>
<td style='text-align:right;border:1px solid blue'>73%</td>
<td style='text-align:right;border:1px solid blue'>0 / 10,417</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,192 / 1,542</td>
<td style='text-align:right;border:1px solid blue'>77%</td>
<td style='text-align:right;border:1px solid blue'>1.38</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;7</td>
<td style='text-align:right;border:1px solid red'>328</td>
<td style='text-align:right;border:1px solid red'>137</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>52</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>44.593%</td>
<td style='text-align:right;border:1px solid red'>479</td>
<td style='text-align:right;border:1px solid red'>217</td>
<td style='text-align:right;border:1px solid red'>222</td>
<td style='text-align:right;border:1px solid red'>1,456</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1,303</td>
<td style='text-align:right;border:1px solid red'>12%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>206 / 413</td>
<td style='text-align:right;border:1px solid red'>49</td>
<td style='text-align:right;border:1px solid red'>137 / 207</td>
<td style='text-align:right;border:1px solid red'>66%</td>
<td style='text-align:right;border:1px solid red'>328 / 413</td>
<td style='text-align:right;border:1px solid red'>79%</td>
<td style='text-align:right;border:1px solid red'>0 / 413</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>192 / 207</td>
<td style='text-align:right;border:1px solid red'>93%</td>
<td style='text-align:right;border:1px solid red'>1.07</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;6</td>
<td style='text-align:right;border:1px solid blue'>238</td>
<td style='text-align:right;border:1px solid blue'>83</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>55</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>479</td>
<td style='text-align:right;border:1px solid blue'>217</td>
<td style='text-align:right;border:1px solid blue'>222</td>
<td style='text-align:right;border:1px solid blue'>1,456</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>209 / 307</td>
<td style='text-align:right;border:1px solid blue'>68</td>
<td style='text-align:right;border:1px solid blue'>83 / 98</td>
<td style='text-align:right;border:1px solid blue'>84%</td>
<td style='text-align:right;border:1px solid blue'>238 / 307</td>
<td style='text-align:right;border:1px solid blue'>77%</td>
<td style='text-align:right;border:1px solid blue'>0 / 307</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>98 / 98</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;5</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>480</td>
<td style='text-align:right;border:1px solid red'>217</td>
<td style='text-align:right;border:1px solid red'>222</td>
<td style='text-align:right;border:1px solid red'>1,456</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1 / 5</td>
<td style='text-align:right;border:1px solid red'>20</td>
<td style='text-align:right;border:1px solid red'>4 / 4</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>4 / 5</td>
<td style='text-align:right;border:1px solid red'>80%</td>
<td style='text-align:right;border:1px solid red'>0 / 5</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>4 / 4</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;4</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>2</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>480</td>
<td style='text-align:right;border:1px solid blue'>217</td>
<td style='text-align:right;border:1px solid blue'>222</td>
<td style='text-align:right;border:1px solid blue'>1,456</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1 / 3</td>
<td style='text-align:right;border:1px solid blue'>33</td>
<td style='text-align:right;border:1px solid blue'>2 / 2</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>3 / 3</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 3</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>2 / 2</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;3</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>480</td>
<td style='text-align:right;border:1px solid red'>217</td>
<td style='text-align:right;border:1px solid red'>222</td>
<td style='text-align:right;border:1px solid red'>1,456</td>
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
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>480</td>
<td style='text-align:right;border:1px solid blue'>217</td>
<td style='text-align:right;border:1px solid blue'>222</td>
<td style='text-align:right;border:1px solid blue'>1,456</td>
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
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>480</td>
<td style='text-align:right;border:1px solid red'>217</td>
<td style='text-align:right;border:1px solid red'>222</td>
<td style='text-align:right;border:1px solid red'>1,456</td>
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
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>480</td>
<td style='text-align:right;border:1px solid blue'>217</td>
<td style='text-align:right;border:1px solid blue'>222</td>
<td style='text-align:right;border:1px solid blue'>1,456</td>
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

