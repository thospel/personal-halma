# Size 8x8, Army 10, Ruleset 8: Solved in 24 moves

[HTML version](html/halma-X8Y8Army10Rule8_24.html)

## 24 / 24 moves

<table>
<tr><th style='text-align:left'>X</th><td>8</td></tr>
<tr><th style='text-align:left'>Y</th><td>8</td></tr>
<tr><th style='text-align:left'>Army</th><td>10</td></tr>
<tr><th style='text-align:left'>Rule</th><td>8-move</td></tr>
<tr><th style='text-align:left'>Bound</th><td> &ge; 23 moves</td></tr>
<tr><th style='text-align:left'>Heuristics</th><td>balance=1, delay=0<br />prune slides<br />prune jumps<br />red can only go forward<br />blue cannot leave red base<br />red cannot leave blue base<br />disallow pass<br />disallow closed loops</td></tr>
<tr><th style='text-align:left'>Host</th><td>iffyiron</td></tr>
<tr><th style='text-align:left'>Main memory</th><td>16.802 GB (15.648 GiB)</td></tr>
<tr><th style='text-align:left'>Swap space</th><td>250.058 GB (232.885 GiB)</td></tr>
<tr><th style='text-align:left'>Logical CPUs</th><td>8 x Intel(R) Xeon(R) CPU E3-1230 V2 @ 3.30GHz</td></tr>
<tr><th style='text-align:left'>Threads</th><td>8</td></tr>
<tr><th style='text-align:left'>Start</th><td>2017-06-25 20:48:13 +0200</td></tr>
<tr><th style='text-align:left'>Stop</th><td>2017-06-25 20:48:16 +0200</td></tr>
<tr><th style='text-align:left'>Commit id</th><td>f5ddb39f5bf479d8b33b72f86913dd7b85b06b3e</td></tr>
<tr><th style='text-align:left'>Commit time</th><td>2017-06-24 16:50:01 +0200</td></tr>
</table>

### Game

<span style='color:red'>🔴&nbsp;g6-f5</span>,
<span style='color:blue'>🔵&nbsp;c1-d2</span>,
<span style='color:red'>🔴&nbsp;g8-g6-e4</span>,
<span style='color:blue'>🔵&nbsp;a1-c1-e3-e5-g5</span>,
<span style='color:red'>🔴&nbsp;h6-f4</span>,
<span style='color:blue'>🔵&nbsp;g5-h6</span>,
<span style='color:red'>🔴&nbsp;f5-f3-d5</span>,
<span style='color:blue'>🔵&nbsp;a2-c4-e6-g8-g6</span>,
<span style='color:red'>🔴&nbsp;f8-e7</span>,
<span style='color:blue'>🔵&nbsp;a4-a2-c4-e6-g8</span>,
<span style='color:red'>🔴&nbsp;g7-g5-e3-c1-c3</span>,
<span style='color:blue'>🔵&nbsp;a3-c1-e3-g5-g7</span>,
<span style='color:red'>🔴&nbsp;h8-f6-d8</span>,
<span style='color:blue'>🔵&nbsp;b2-d4-d6-f8-h8</span>,
<span style='color:red'>🔴&nbsp;e8-e6-c4-a2</span>,
<span style='color:blue'>🔵&nbsp;c2-c4-e6-e8</span>,
<span style='color:red'>🔴&nbsp;f7-e6</span>,
<span style='color:blue'>🔵&nbsp;d1-d3-f5-d7-f7</span>,
<span style='color:red'>🔴&nbsp;h5-g4</span>,
<span style='color:blue'>🔵&nbsp;d2-b4-b2-d4-d6-f8</span>,
<span style='color:red'>🔴&nbsp;h7-f5-f3</span>,
<span style='color:blue'>🔵&nbsp;b3-d3-f5-h7-h5</span>,
<span style='color:red'>🔴&nbsp;e6-c4-c2</span>,
<span style='color:blue'>🔵&nbsp;b1-d3-f5-h7</span>

![The positions of the game](images/halma-X8Y8Army10Rule8_24.svg)

### Solve (2 seconds)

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
<td style='text-align:right;border:1px solid red'>5 / 16</td>
<td style='text-align:right;border:1px solid red'>31</td>
<td style='text-align:right;border:1px solid red'>9 / 11</td>
<td style='text-align:right;border:1px solid red'>81%</td>
<td style='text-align:right;border:1px solid red'>9 / 16</td>
<td style='text-align:right;border:1px solid red'>56%</td>
<td style='text-align:right;border:1px solid red'>0 / 16</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>10 / 11</td>
<td style='text-align:right;border:1px solid red'>91%</td>
<td style='text-align:right;border:1px solid red'>1.09</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;22</td>
<td style='text-align:right;border:1px solid blue'>16</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>18</td>
<td style='text-align:right;border:1px solid blue'>18</td>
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
<td style='text-align:right;border:1px solid blue'>17 / 18</td>
<td style='text-align:right;border:1px solid blue'>94</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>16 / 18</td>
<td style='text-align:right;border:1px solid blue'>88%</td>
<td style='text-align:right;border:1px solid blue'>0 / 18</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;21</td>
<td style='text-align:right;border:1px solid red'>199</td>
<td style='text-align:right;border:1px solid red'>104</td>
<td style='text-align:right;border:1px solid red'>199</td>
<td style='text-align:right;border:1px solid red'>316</td>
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
<td style='text-align:right;border:1px solid red'>146 / 316</td>
<td style='text-align:right;border:1px solid red'>46</td>
<td style='text-align:right;border:1px solid red'>104 / 170</td>
<td style='text-align:right;border:1px solid red'>61%</td>
<td style='text-align:right;border:1px solid red'>199 / 316</td>
<td style='text-align:right;border:1px solid red'>62%</td>
<td style='text-align:right;border:1px solid red'>0 / 316</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>164 / 170</td>
<td style='text-align:right;border:1px solid red'>96%</td>
<td style='text-align:right;border:1px solid red'>1.04</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;20</td>
<td style='text-align:right;border:1px solid blue'>136</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>16</td>
<td style='text-align:right;border:1px solid blue'>189</td>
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
<td style='text-align:right;border:1px solid blue'>190 / 227</td>
<td style='text-align:right;border:1px solid blue'>83</td>
<td style='text-align:right;border:1px solid blue'>14 / 37</td>
<td style='text-align:right;border:1px solid blue'>37%</td>
<td style='text-align:right;border:1px solid blue'>136 / 227</td>
<td style='text-align:right;border:1px solid blue'>59%</td>
<td style='text-align:right;border:1px solid blue'>33 / 227</td>
<td style='text-align:right;border:1px solid blue'>14%</td>
<td style='text-align:right;border:1px solid blue'>36 / 37</td>
<td style='text-align:right;border:1px solid blue'>97%</td>
<td style='text-align:right;border:1px solid blue'>1.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;19</td>
<td style='text-align:right;border:1px solid red'>688</td>
<td style='text-align:right;border:1px solid red'>313</td>
<td style='text-align:right;border:1px solid red'>49</td>
<td style='text-align:right;border:1px solid red'>228</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>168</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>246 / 767</td>
<td style='text-align:right;border:1px solid red'>32</td>
<td style='text-align:right;border:1px solid red'>313 / 521</td>
<td style='text-align:right;border:1px solid red'>60%</td>
<td style='text-align:right;border:1px solid red'>688 / 767</td>
<td style='text-align:right;border:1px solid red'>89%</td>
<td style='text-align:right;border:1px solid red'>616 / 767</td>
<td style='text-align:right;border:1px solid red'>80%</td>
<td style='text-align:right;border:1px solid red'>450 / 521</td>
<td style='text-align:right;border:1px solid red'>86%</td>
<td style='text-align:right;border:1px solid red'>1.16</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;18</td>
<td style='text-align:right;border:1px solid blue'>381</td>
<td style='text-align:right;border:1px solid blue'>51</td>
<td style='text-align:right;border:1px solid blue'>8</td>
<td style='text-align:right;border:1px solid blue'>75</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>169</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>361 / 430</td>
<td style='text-align:right;border:1px solid blue'>83</td>
<td style='text-align:right;border:1px solid blue'>51 / 69</td>
<td style='text-align:right;border:1px solid blue'>73%</td>
<td style='text-align:right;border:1px solid blue'>381 / 430</td>
<td style='text-align:right;border:1px solid blue'>88%</td>
<td style='text-align:right;border:1px solid blue'>137 / 430</td>
<td style='text-align:right;border:1px solid blue'>31%</td>
<td style='text-align:right;border:1px solid blue'>69 / 69</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;17</td>
<td style='text-align:right;border:1px solid red'>2,238</td>
<td style='text-align:right;border:1px solid red'>883</td>
<td style='text-align:right;border:1px solid red'>43</td>
<td style='text-align:right;border:1px solid red'>458</td>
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
<td style='text-align:right;border:1px solid red'>446 / 2,450</td>
<td style='text-align:right;border:1px solid red'>18</td>
<td style='text-align:right;border:1px solid red'>883 / 2,004</td>
<td style='text-align:right;border:1px solid red'>44%</td>
<td style='text-align:right;border:1px solid red'>2,238 / 2,450</td>
<td style='text-align:right;border:1px solid red'>91%</td>
<td style='text-align:right;border:1px solid red'>1,227 / 2,450</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>1,372 / 2,004</td>
<td style='text-align:right;border:1px solid red'>68%</td>
<td style='text-align:right;border:1px solid red'>1.64</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;16</td>
<td style='text-align:right;border:1px solid blue'>1,597</td>
<td style='text-align:right;border:1px solid blue'>162</td>
<td style='text-align:right;border:1px solid blue'>12</td>
<td style='text-align:right;border:1px solid blue'>589</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>46.978%</td>
<td style='text-align:right;border:1px solid blue'>169</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1,636 / 2,014</td>
<td style='text-align:right;border:1px solid blue'>81</td>
<td style='text-align:right;border:1px solid blue'>162 / 378</td>
<td style='text-align:right;border:1px solid blue'>42%</td>
<td style='text-align:right;border:1px solid blue'>1,597 / 2,014</td>
<td style='text-align:right;border:1px solid blue'>79%</td>
<td style='text-align:right;border:1px solid blue'>545 / 2,014</td>
<td style='text-align:right;border:1px solid blue'>27%</td>
<td style='text-align:right;border:1px solid blue'>351 / 378</td>
<td style='text-align:right;border:1px solid blue'>93%</td>
<td style='text-align:right;border:1px solid blue'>1.09</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;15</td>
<td style='text-align:right;border:1px solid red'>7,305</td>
<td style='text-align:right;border:1px solid red'>2,168</td>
<td style='text-align:right;border:1px solid red'>45</td>
<td style='text-align:right;border:1px solid red'>640</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>13.578%</td>
<td style='text-align:right;border:1px solid red'>169</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>2,273 / 8,198</td>
<td style='text-align:right;border:1px solid red'>27</td>
<td style='text-align:right;border:1px solid red'>2,168 / 5,925</td>
<td style='text-align:right;border:1px solid red'>36%</td>
<td style='text-align:right;border:1px solid red'>7,305 / 8,198</td>
<td style='text-align:right;border:1px solid red'>89%</td>
<td style='text-align:right;border:1px solid red'>3,693 / 8,198</td>
<td style='text-align:right;border:1px solid red'>45%</td>
<td style='text-align:right;border:1px solid red'>4,006 / 5,925</td>
<td style='text-align:right;border:1px solid red'>68%</td>
<td style='text-align:right;border:1px solid red'>1.67</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;14</td>
<td style='text-align:right;border:1px solid blue'>5,312</td>
<td style='text-align:right;border:1px solid blue'>420</td>
<td style='text-align:right;border:1px solid blue'>18</td>
<td style='text-align:right;border:1px solid blue'>518</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>81.340%</td>
<td style='text-align:right;border:1px solid blue'>169</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>6,224 / 7,609</td>
<td style='text-align:right;border:1px solid blue'>81</td>
<td style='text-align:right;border:1px solid blue'>420 / 1,385</td>
<td style='text-align:right;border:1px solid blue'>30%</td>
<td style='text-align:right;border:1px solid blue'>5,312 / 7,609</td>
<td style='text-align:right;border:1px solid blue'>69%</td>
<td style='text-align:right;border:1px solid blue'>1,140 / 7,609</td>
<td style='text-align:right;border:1px solid blue'>14%</td>
<td style='text-align:right;border:1px solid blue'>1,129 / 1,385</td>
<td style='text-align:right;border:1px solid blue'>82%</td>
<td style='text-align:right;border:1px solid blue'>1.26</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;13</td>
<td style='text-align:right;border:1px solid red'>28,831</td>
<td style='text-align:right;border:1px solid red'>7,047</td>
<td style='text-align:right;border:1px solid red'>68</td>
<td style='text-align:right;border:1px solid red'>1,039</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>27.879%</td>
<td style='text-align:right;border:1px solid red'>169</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>12,901 / 34,872</td>
<td style='text-align:right;border:1px solid red'>36</td>
<td style='text-align:right;border:1px solid red'>7,047 / 21,971</td>
<td style='text-align:right;border:1px solid red'>32%</td>
<td style='text-align:right;border:1px solid red'>28,831 / 34,872</td>
<td style='text-align:right;border:1px solid red'>82%</td>
<td style='text-align:right;border:1px solid red'>8,314 / 34,872</td>
<td style='text-align:right;border:1px solid red'>23%</td>
<td style='text-align:right;border:1px solid red'>14,313 / 21,971</td>
<td style='text-align:right;border:1px solid red'>65%</td>
<td style='text-align:right;border:1px solid red'>1.76</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;12</td>
<td style='text-align:right;border:1px solid blue'>21,012</td>
<td style='text-align:right;border:1px solid blue'>887</td>
<td style='text-align:right;border:1px solid blue'>37</td>
<td style='text-align:right;border:1px solid blue'>2,097</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>78.707%</td>
<td style='text-align:right;border:1px solid blue'>169</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>5</td>
<td style='text-align:right;border:1px solid blue'>28,472 / 33,426</td>
<td style='text-align:right;border:1px solid blue'>85</td>
<td style='text-align:right;border:1px solid blue'>887 / 4,954</td>
<td style='text-align:right;border:1px solid blue'>17%</td>
<td style='text-align:right;border:1px solid blue'>21,012 / 33,426</td>
<td style='text-align:right;border:1px solid blue'>62%</td>
<td style='text-align:right;border:1px solid blue'>3,063 / 33,426</td>
<td style='text-align:right;border:1px solid blue'>9%</td>
<td style='text-align:right;border:1px solid blue'>3,818 / 4,954</td>
<td style='text-align:right;border:1px solid blue'>77%</td>
<td style='text-align:right;border:1px solid blue'>1.40</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;11</td>
<td style='text-align:right;border:1px solid red'>99,515</td>
<td style='text-align:right;border:1px solid red'>21,831</td>
<td style='text-align:right;border:1px solid red'>112</td>
<td style='text-align:right;border:1px solid red'>3,206</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>68.392%</td>
<td style='text-align:right;border:1px solid red'>169</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>47,500 / 127,177</td>
<td style='text-align:right;border:1px solid red'>37</td>
<td style='text-align:right;border:1px solid red'>21,831 / 79,677</td>
<td style='text-align:right;border:1px solid red'>27%</td>
<td style='text-align:right;border:1px solid red'>99,515 / 127,177</td>
<td style='text-align:right;border:1px solid red'>78%</td>
<td style='text-align:right;border:1px solid red'>9,807 / 127,177</td>
<td style='text-align:right;border:1px solid red'>7%</td>
<td style='text-align:right;border:1px solid red'>50,128 / 79,677</td>
<td style='text-align:right;border:1px solid red'>63%</td>
<td style='text-align:right;border:1px solid red'>1.85</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;10</td>
<td style='text-align:right;border:1px solid blue'>67,984</td>
<td style='text-align:right;border:1px solid blue'>1,668</td>
<td style='text-align:right;border:1px solid blue'>68</td>
<td style='text-align:right;border:1px solid blue'>4,243</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>65.344%</td>
<td style='text-align:right;border:1px solid blue'>169</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,025</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>6</td>
<td style='text-align:right;border:1px solid blue'>96,929 / 114,231</td>
<td style='text-align:right;border:1px solid blue'>84</td>
<td style='text-align:right;border:1px solid blue'>1,668 / 17,302</td>
<td style='text-align:right;border:1px solid blue'>9%</td>
<td style='text-align:right;border:1px solid blue'>67,984 / 114,231</td>
<td style='text-align:right;border:1px solid blue'>59%</td>
<td style='text-align:right;border:1px solid blue'>2,183 / 114,231</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>12,689 / 17,302</td>
<td style='text-align:right;border:1px solid blue'>73%</td>
<td style='text-align:right;border:1px solid blue'>1.42</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;9</td>
<td style='text-align:right;border:1px solid red'>307,360</td>
<td style='text-align:right;border:1px solid red'>65,573</td>
<td style='text-align:right;border:1px solid red'>184</td>
<td style='text-align:right;border:1px solid red'>5,019</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>83.684%</td>
<td style='text-align:right;border:1px solid red'>170</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,025</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>7</td>
<td style='text-align:right;border:1px solid red'>155,585 / 399,910</td>
<td style='text-align:right;border:1px solid red'>38</td>
<td style='text-align:right;border:1px solid red'>65,573 / 244,325</td>
<td style='text-align:right;border:1px solid red'>26%</td>
<td style='text-align:right;border:1px solid red'>307,360 / 399,910</td>
<td style='text-align:right;border:1px solid red'>76%</td>
<td style='text-align:right;border:1px solid red'>7,345 / 399,910</td>
<td style='text-align:right;border:1px solid red'>1%</td>
<td style='text-align:right;border:1px solid red'>163,856 / 244,325</td>
<td style='text-align:right;border:1px solid red'>67%</td>
<td style='text-align:right;border:1px solid red'>1.71</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;8</td>
<td style='text-align:right;border:1px solid blue'>181,217</td>
<td style='text-align:right;border:1px solid blue'>1,791</td>
<td style='text-align:right;border:1px solid blue'>182</td>
<td style='text-align:right;border:1px solid blue'>6,199</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>67.026%</td>
<td style='text-align:right;border:1px solid blue'>171</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,025</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>288,982 / 326,497</td>
<td style='text-align:right;border:1px solid blue'>88</td>
<td style='text-align:right;border:1px solid blue'>1,791 / 37,515</td>
<td style='text-align:right;border:1px solid blue'>4%</td>
<td style='text-align:right;border:1px solid blue'>181,217 / 326,497</td>
<td style='text-align:right;border:1px solid blue'>55%</td>
<td style='text-align:right;border:1px solid blue'>2,581 / 326,497</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>26,954 / 37,515</td>
<td style='text-align:right;border:1px solid blue'>72%</td>
<td style='text-align:right;border:1px solid blue'>1.45</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;7</td>
<td style='text-align:right;border:1px solid red'>755,708</td>
<td style='text-align:right;border:1px solid red'>183,916</td>
<td style='text-align:right;border:1px solid red'>421</td>
<td style='text-align:right;border:1px solid red'>10,730</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>87.836%</td>
<td style='text-align:right;border:1px solid red'>173</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,025</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>10</td>
<td style='text-align:right;border:1px solid red'>397,979 / 1,015,118</td>
<td style='text-align:right;border:1px solid red'>39</td>
<td style='text-align:right;border:1px solid red'>183,916 / 617,139</td>
<td style='text-align:right;border:1px solid red'>29%</td>
<td style='text-align:right;border:1px solid red'>755,708 / 1,015,118</td>
<td style='text-align:right;border:1px solid red'>74%</td>
<td style='text-align:right;border:1px solid red'>7,749 / 1,015,118</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>398,823 / 617,139</td>
<td style='text-align:right;border:1px solid red'>65%</td>
<td style='text-align:right;border:1px solid red'>1.82</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;6</td>
<td style='text-align:right;border:1px solid blue'>346,216</td>
<td style='text-align:right;border:1px solid blue'>916</td>
<td style='text-align:right;border:1px solid blue'>709</td>
<td style='text-align:right;border:1px solid blue'>18,575</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>79.480%</td>
<td style='text-align:right;border:1px solid blue'>175</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>136</td>
<td style='text-align:right;border:1px solid blue'>1,026</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>7</td>
<td style='text-align:right;border:1px solid blue'>572,321 / 649,839</td>
<td style='text-align:right;border:1px solid blue'>88</td>
<td style='text-align:right;border:1px solid blue'>916 / 77,518</td>
<td style='text-align:right;border:1px solid blue'>1%</td>
<td style='text-align:right;border:1px solid blue'>346,216 / 649,839</td>
<td style='text-align:right;border:1px solid blue'>53%</td>
<td style='text-align:right;border:1px solid blue'>1,748 / 649,839</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>57,310 / 77,518</td>
<td style='text-align:right;border:1px solid blue'>74%</td>
<td style='text-align:right;border:1px solid blue'>1.52</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;5</td>
<td style='text-align:right;border:1px solid red'>1,190,269</td>
<td style='text-align:right;border:1px solid red'>353,223</td>
<td style='text-align:right;border:1px solid red'>1,299</td>
<td style='text-align:right;border:1px solid red'>55,615</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>91.394%</td>
<td style='text-align:right;border:1px solid red'>176</td>
<td style='text-align:right;border:1px solid red'>5</td>
<td style='text-align:right;border:1px solid red'>136</td>
<td style='text-align:right;border:1px solid red'>1,026</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>10</td>
<td style='text-align:right;border:1px solid red'>659,885 / 1,695,310</td>
<td style='text-align:right;border:1px solid red'>38</td>
<td style='text-align:right;border:1px solid red'>353,223 / 1,035,425</td>
<td style='text-align:right;border:1px solid red'>34%</td>
<td style='text-align:right;border:1px solid red'>1,190,269 / 1,695,310</td>
<td style='text-align:right;border:1px solid red'>70%</td>
<td style='text-align:right;border:1px solid red'>9,792 / 1,695,310</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>658,528 / 1,035,425</td>
<td style='text-align:right;border:1px solid red'>64%</td>
<td style='text-align:right;border:1px solid red'>1.84</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;4</td>
<td style='text-align:right;border:1px solid blue'>365,043</td>
<td style='text-align:right;border:1px solid blue'>196</td>
<td style='text-align:right;border:1px solid blue'>3,740</td>
<td style='text-align:right;border:1px solid blue'>30,446</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>84.790%</td>
<td style='text-align:right;border:1px solid blue'>180</td>
<td style='text-align:right;border:1px solid blue'>3</td>
<td style='text-align:right;border:1px solid blue'>138</td>
<td style='text-align:right;border:1px solid blue'>1,031</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>10</td>
<td style='text-align:right;border:1px solid blue'>664,251 / 733,134</td>
<td style='text-align:right;border:1px solid blue'>90</td>
<td style='text-align:right;border:1px solid blue'>196 / 68,883</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>365,043 / 733,134</td>
<td style='text-align:right;border:1px solid blue'>49%</td>
<td style='text-align:right;border:1px solid blue'>942 / 733,134</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>63,221 / 68,883</td>
<td style='text-align:right;border:1px solid blue'>92%</td>
<td style='text-align:right;border:1px solid blue'>1.09</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;3</td>
<td style='text-align:right;border:1px solid red'>940,969</td>
<td style='text-align:right;border:1px solid red'>324,002</td>
<td style='text-align:right;border:1px solid red'>4,800</td>
<td style='text-align:right;border:1px solid red'>68,181</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>88.778%</td>
<td style='text-align:right;border:1px solid red'>179</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>137</td>
<td style='text-align:right;border:1px solid red'>1,026</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>482,099 / 1,422,792</td>
<td style='text-align:right;border:1px solid red'>33</td>
<td style='text-align:right;border:1px solid red'>324,002 / 940,693</td>
<td style='text-align:right;border:1px solid red'>34%</td>
<td style='text-align:right;border:1px solid red'>940,969 / 1,422,792</td>
<td style='text-align:right;border:1px solid red'>66%</td>
<td style='text-align:right;border:1px solid red'>5,607 / 1,422,792</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>615,160 / 940,693</td>
<td style='text-align:right;border:1px solid red'>65%</td>
<td style='text-align:right;border:1px solid red'>1.78</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;2</td>
<td style='text-align:right;border:1px solid blue'>145,695</td>
<td style='text-align:right;border:1px solid blue'>19</td>
<td style='text-align:right;border:1px solid blue'>16,479</td>
<td style='text-align:right;border:1px solid blue'>76,266</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>91.922%</td>
<td style='text-align:right;border:1px solid blue'>180</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>138</td>
<td style='text-align:right;border:1px solid blue'>1,032</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>10</td>
<td style='text-align:right;border:1px solid blue'>291,742 / 313,117</td>
<td style='text-align:right;border:1px solid blue'>93</td>
<td style='text-align:right;border:1px solid blue'>19 / 21,375</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>145,695 / 313,117</td>
<td style='text-align:right;border:1px solid blue'>46%</td>
<td style='text-align:right;border:1px solid blue'>46 / 313,117</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>21,375 / 21,375</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;1</td>
<td style='text-align:right;border:1px solid red'>286,346</td>
<td style='text-align:right;border:1px solid red'>118,874</td>
<td style='text-align:right;border:1px solid red'>15,070</td>
<td style='text-align:right;border:1px solid red'>76,357</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>70.366%</td>
<td style='text-align:right;border:1px solid red'>179</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>137</td>
<td style='text-align:right;border:1px solid red'>1,028</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>10</td>
<td style='text-align:right;border:1px solid red'>104,991 / 456,698</td>
<td style='text-align:right;border:1px solid red'>22</td>
<td style='text-align:right;border:1px solid red'>118,874 / 351,707</td>
<td style='text-align:right;border:1px solid red'>33%</td>
<td style='text-align:right;border:1px solid red'>286,346 / 456,698</td>
<td style='text-align:right;border:1px solid red'>62%</td>
<td style='text-align:right;border:1px solid red'>316 / 456,698</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>236,114 / 351,707</td>
<td style='text-align:right;border:1px solid red'>67%</td>
<td style='text-align:right;border:1px solid red'>1.72</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;0</td>
<td style='text-align:right;border:1px solid blue'>286,346</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>286,346</td>
<td style='text-align:right;border:1px solid blue'>286,346</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>51.968%</td>
<td style='text-align:right;border:1px solid blue'>178</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>137</td>
<td style='text-align:right;border:1px solid blue'>1,026</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>286,343 / 286,346</td>
<td style='text-align:right;border:1px solid blue'>99</td>
<td style='text-align:right;border:1px solid blue'>1 / 3</td>
<td style='text-align:right;border:1px solid blue'>33%</td>
<td style='text-align:right;border:1px solid blue'>286,346 / 286,346</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 286,346</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>3 / 3</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
</table>

#### Sample boards

![Sample boards](images/halma-X8Y8Army10Rule8_24_solve.svg)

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
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>9</td>
<td style='text-align:right;border:1px solid red'>16</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>175</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>5 / 16</td>
<td style='text-align:right;border:1px solid red'>31</td>
<td style='text-align:right;border:1px solid red'>9 / 11</td>
<td style='text-align:right;border:1px solid red'>81%</td>
<td style='text-align:right;border:1px solid red'>9 / 16</td>
<td style='text-align:right;border:1px solid red'>56%</td>
<td style='text-align:right;border:1px solid red'>0 / 16</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>10 / 11</td>
<td style='text-align:right;border:1px solid red'>91%</td>
<td style='text-align:right;border:1px solid red'>1.09</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;22</td>
<td style='text-align:right;border:1px solid blue'>16</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>18</td>
<td style='text-align:right;border:1px solid blue'>18</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>175</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>17 / 18</td>
<td style='text-align:right;border:1px solid blue'>94</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>16 / 18</td>
<td style='text-align:right;border:1px solid blue'>88%</td>
<td style='text-align:right;border:1px solid blue'>0 / 18</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;21</td>
<td style='text-align:right;border:1px solid red'>199</td>
<td style='text-align:right;border:1px solid red'>104</td>
<td style='text-align:right;border:1px solid red'>199</td>
<td style='text-align:right;border:1px solid red'>316</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>175</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>146 / 316</td>
<td style='text-align:right;border:1px solid red'>46</td>
<td style='text-align:right;border:1px solid red'>104 / 170</td>
<td style='text-align:right;border:1px solid red'>61%</td>
<td style='text-align:right;border:1px solid red'>199 / 316</td>
<td style='text-align:right;border:1px solid red'>62%</td>
<td style='text-align:right;border:1px solid red'>0 / 316</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>164 / 170</td>
<td style='text-align:right;border:1px solid red'>96%</td>
<td style='text-align:right;border:1px solid red'>1.04</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;20</td>
<td style='text-align:right;border:1px solid blue'>136</td>
<td style='text-align:right;border:1px solid blue'>14</td>
<td style='text-align:right;border:1px solid blue'>16</td>
<td style='text-align:right;border:1px solid blue'>189</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>175</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>190 / 227</td>
<td style='text-align:right;border:1px solid blue'>83</td>
<td style='text-align:right;border:1px solid blue'>14 / 37</td>
<td style='text-align:right;border:1px solid blue'>37%</td>
<td style='text-align:right;border:1px solid blue'>136 / 227</td>
<td style='text-align:right;border:1px solid blue'>59%</td>
<td style='text-align:right;border:1px solid blue'>33 / 227</td>
<td style='text-align:right;border:1px solid blue'>14%</td>
<td style='text-align:right;border:1px solid blue'>36 / 37</td>
<td style='text-align:right;border:1px solid blue'>97%</td>
<td style='text-align:right;border:1px solid blue'>1.03</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;19</td>
<td style='text-align:right;border:1px solid red'>652</td>
<td style='text-align:right;border:1px solid red'>302</td>
<td style='text-align:right;border:1px solid red'>46</td>
<td style='text-align:right;border:1px solid red'>220</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>175</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>238 / 731</td>
<td style='text-align:right;border:1px solid red'>32</td>
<td style='text-align:right;border:1px solid red'>302 / 493</td>
<td style='text-align:right;border:1px solid red'>61%</td>
<td style='text-align:right;border:1px solid red'>652 / 731</td>
<td style='text-align:right;border:1px solid red'>89%</td>
<td style='text-align:right;border:1px solid red'>591 / 731</td>
<td style='text-align:right;border:1px solid red'>80%</td>
<td style='text-align:right;border:1px solid red'>433 / 493</td>
<td style='text-align:right;border:1px solid red'>88%</td>
<td style='text-align:right;border:1px solid red'>1.14</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;18</td>
<td style='text-align:right;border:1px solid blue'>344</td>
<td style='text-align:right;border:1px solid blue'>41</td>
<td style='text-align:right;border:1px solid blue'>9</td>
<td style='text-align:right;border:1px solid blue'>71</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>175</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>338 / 392</td>
<td style='text-align:right;border:1px solid blue'>86</td>
<td style='text-align:right;border:1px solid blue'>41 / 54</td>
<td style='text-align:right;border:1px solid blue'>75%</td>
<td style='text-align:right;border:1px solid blue'>344 / 392</td>
<td style='text-align:right;border:1px solid blue'>87%</td>
<td style='text-align:right;border:1px solid blue'>115 / 392</td>
<td style='text-align:right;border:1px solid blue'>29%</td>
<td style='text-align:right;border:1px solid blue'>54 / 54</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;17</td>
<td style='text-align:right;border:1px solid red'>1,312</td>
<td style='text-align:right;border:1px solid red'>470</td>
<td style='text-align:right;border:1px solid red'>32</td>
<td style='text-align:right;border:1px solid red'>272</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>175</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>515 / 1,468</td>
<td style='text-align:right;border:1px solid red'>35</td>
<td style='text-align:right;border:1px solid red'>470 / 953</td>
<td style='text-align:right;border:1px solid red'>49%</td>
<td style='text-align:right;border:1px solid red'>1,312 / 1,468</td>
<td style='text-align:right;border:1px solid red'>89%</td>
<td style='text-align:right;border:1px solid red'>742 / 1,468</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>710 / 953</td>
<td style='text-align:right;border:1px solid red'>75%</td>
<td style='text-align:right;border:1px solid red'>1.37</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;16</td>
<td style='text-align:right;border:1px solid blue'>938</td>
<td style='text-align:right;border:1px solid blue'>116</td>
<td style='text-align:right;border:1px solid blue'>10</td>
<td style='text-align:right;border:1px solid blue'>371</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>176</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1,051 / 1,229</td>
<td style='text-align:right;border:1px solid blue'>85</td>
<td style='text-align:right;border:1px solid blue'>116 / 178</td>
<td style='text-align:right;border:1px solid blue'>65%</td>
<td style='text-align:right;border:1px solid blue'>938 / 1,229</td>
<td style='text-align:right;border:1px solid blue'>76%</td>
<td style='text-align:right;border:1px solid blue'>348 / 1,229</td>
<td style='text-align:right;border:1px solid blue'>28%</td>
<td style='text-align:right;border:1px solid blue'>171 / 178</td>
<td style='text-align:right;border:1px solid blue'>96%</td>
<td style='text-align:right;border:1px solid blue'>1.04</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;15</td>
<td style='text-align:right;border:1px solid red'>2,319</td>
<td style='text-align:right;border:1px solid red'>508</td>
<td style='text-align:right;border:1px solid red'>19</td>
<td style='text-align:right;border:1px solid red'>186</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>80.779%</td>
<td style='text-align:right;border:1px solid red'>176</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>902 / 2,600</td>
<td style='text-align:right;border:1px solid red'>34</td>
<td style='text-align:right;border:1px solid red'>508 / 1,698</td>
<td style='text-align:right;border:1px solid red'>29%</td>
<td style='text-align:right;border:1px solid red'>2,319 / 2,600</td>
<td style='text-align:right;border:1px solid red'>89%</td>
<td style='text-align:right;border:1px solid red'>1,163 / 2,600</td>
<td style='text-align:right;border:1px solid red'>44%</td>
<td style='text-align:right;border:1px solid red'>1,286 / 1,698</td>
<td style='text-align:right;border:1px solid red'>76%</td>
<td style='text-align:right;border:1px solid red'>1.40</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;14</td>
<td style='text-align:right;border:1px solid blue'>1,841</td>
<td style='text-align:right;border:1px solid blue'>227</td>
<td style='text-align:right;border:1px solid blue'>12</td>
<td style='text-align:right;border:1px solid blue'>267</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>87.380%</td>
<td style='text-align:right;border:1px solid blue'>176</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>2,323 / 2,882</td>
<td style='text-align:right;border:1px solid blue'>80</td>
<td style='text-align:right;border:1px solid blue'>227 / 559</td>
<td style='text-align:right;border:1px solid blue'>40%</td>
<td style='text-align:right;border:1px solid blue'>1,841 / 2,882</td>
<td style='text-align:right;border:1px solid blue'>63%</td>
<td style='text-align:right;border:1px solid blue'>470 / 2,882</td>
<td style='text-align:right;border:1px solid blue'>16%</td>
<td style='text-align:right;border:1px solid blue'>511 / 559</td>
<td style='text-align:right;border:1px solid blue'>91%</td>
<td style='text-align:right;border:1px solid blue'>1.11</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;13</td>
<td style='text-align:right;border:1px solid red'>4,616</td>
<td style='text-align:right;border:1px solid red'>780</td>
<td style='text-align:right;border:1px solid red'>20</td>
<td style='text-align:right;border:1px solid red'>188</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0.000%</td>
<td style='text-align:right;border:1px solid red'>176</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2,277 / 5,948</td>
<td style='text-align:right;border:1px solid red'>38</td>
<td style='text-align:right;border:1px solid red'>780 / 3,671</td>
<td style='text-align:right;border:1px solid red'>21%</td>
<td style='text-align:right;border:1px solid red'>4,616 / 5,948</td>
<td style='text-align:right;border:1px solid red'>77%</td>
<td style='text-align:right;border:1px solid red'>1,546 / 5,948</td>
<td style='text-align:right;border:1px solid red'>25%</td>
<td style='text-align:right;border:1px solid red'>2,545 / 3,671</td>
<td style='text-align:right;border:1px solid red'>69%</td>
<td style='text-align:right;border:1px solid red'>1.59</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;12</td>
<td style='text-align:right;border:1px solid blue'>3,174</td>
<td style='text-align:right;border:1px solid blue'>364</td>
<td style='text-align:right;border:1px solid blue'>17</td>
<td style='text-align:right;border:1px solid blue'>438</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>69.925%</td>
<td style='text-align:right;border:1px solid blue'>176</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>5,218 / 6,250</td>
<td style='text-align:right;border:1px solid blue'>83</td>
<td style='text-align:right;border:1px solid blue'>364 / 1,032</td>
<td style='text-align:right;border:1px solid blue'>35%</td>
<td style='text-align:right;border:1px solid blue'>3,174 / 6,250</td>
<td style='text-align:right;border:1px solid blue'>50%</td>
<td style='text-align:right;border:1px solid blue'>918 / 6,250</td>
<td style='text-align:right;border:1px solid blue'>14%</td>
<td style='text-align:right;border:1px solid blue'>901 / 1,032</td>
<td style='text-align:right;border:1px solid blue'>87%</td>
<td style='text-align:right;border:1px solid blue'>1.17</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;11</td>
<td style='text-align:right;border:1px solid red'>5,582</td>
<td style='text-align:right;border:1px solid red'>869</td>
<td style='text-align:right;border:1px solid red'>15</td>
<td style='text-align:right;border:1px solid red'>225</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>45.147%</td>
<td style='text-align:right;border:1px solid red'>176</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2,376 / 7,442</td>
<td style='text-align:right;border:1px solid red'>31</td>
<td style='text-align:right;border:1px solid red'>869 / 5,066</td>
<td style='text-align:right;border:1px solid red'>17%</td>
<td style='text-align:right;border:1px solid red'>5,582 / 7,442</td>
<td style='text-align:right;border:1px solid red'>75%</td>
<td style='text-align:right;border:1px solid red'>789 / 7,442</td>
<td style='text-align:right;border:1px solid red'>10%</td>
<td style='text-align:right;border:1px solid red'>3,689 / 5,066</td>
<td style='text-align:right;border:1px solid red'>73%</td>
<td style='text-align:right;border:1px solid red'>1.46</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;10</td>
<td style='text-align:right;border:1px solid blue'>3,603</td>
<td style='text-align:right;border:1px solid blue'>485</td>
<td style='text-align:right;border:1px solid blue'>15</td>
<td style='text-align:right;border:1px solid blue'>396</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>60.580%</td>
<td style='text-align:right;border:1px solid blue'>176</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>5,948 / 7,685</td>
<td style='text-align:right;border:1px solid blue'>77</td>
<td style='text-align:right;border:1px solid blue'>485 / 1,737</td>
<td style='text-align:right;border:1px solid blue'>27%</td>
<td style='text-align:right;border:1px solid blue'>3,603 / 7,685</td>
<td style='text-align:right;border:1px solid blue'>46%</td>
<td style='text-align:right;border:1px solid blue'>435 / 7,685</td>
<td style='text-align:right;border:1px solid blue'>5%</td>
<td style='text-align:right;border:1px solid blue'>1,396 / 1,737</td>
<td style='text-align:right;border:1px solid blue'>80%</td>
<td style='text-align:right;border:1px solid blue'>1.29</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;9</td>
<td style='text-align:right;border:1px solid red'>5,145</td>
<td style='text-align:right;border:1px solid red'>796</td>
<td style='text-align:right;border:1px solid red'>10</td>
<td style='text-align:right;border:1px solid red'>168</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>37.777%</td>
<td style='text-align:right;border:1px solid red'>176</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>2,307 / 6,645</td>
<td style='text-align:right;border:1px solid red'>34</td>
<td style='text-align:right;border:1px solid red'>796 / 4,338</td>
<td style='text-align:right;border:1px solid red'>18%</td>
<td style='text-align:right;border:1px solid red'>5,145 / 6,645</td>
<td style='text-align:right;border:1px solid red'>77%</td>
<td style='text-align:right;border:1px solid red'>584 / 6,645</td>
<td style='text-align:right;border:1px solid red'>8%</td>
<td style='text-align:right;border:1px solid red'>3,260 / 4,338</td>
<td style='text-align:right;border:1px solid red'>75%</td>
<td style='text-align:right;border:1px solid red'>1.45</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;8</td>
<td style='text-align:right;border:1px solid blue'>3,317</td>
<td style='text-align:right;border:1px solid blue'>427</td>
<td style='text-align:right;border:1px solid blue'>16</td>
<td style='text-align:right;border:1px solid blue'>309</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>61.531%</td>
<td style='text-align:right;border:1px solid blue'>176</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>5,257 / 7,160</td>
<td style='text-align:right;border:1px solid blue'>73</td>
<td style='text-align:right;border:1px solid blue'>427 / 1,903</td>
<td style='text-align:right;border:1px solid blue'>22%</td>
<td style='text-align:right;border:1px solid blue'>3,317 / 7,160</td>
<td style='text-align:right;border:1px solid blue'>46%</td>
<td style='text-align:right;border:1px solid blue'>256 / 7,160</td>
<td style='text-align:right;border:1px solid blue'>3%</td>
<td style='text-align:right;border:1px solid blue'>1,541 / 1,903</td>
<td style='text-align:right;border:1px solid blue'>81%</td>
<td style='text-align:right;border:1px solid blue'>1.25</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;7</td>
<td style='text-align:right;border:1px solid red'>3,626</td>
<td style='text-align:right;border:1px solid red'>511</td>
<td style='text-align:right;border:1px solid red'>8</td>
<td style='text-align:right;border:1px solid red'>129</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>51.820%</td>
<td style='text-align:right;border:1px solid red'>176</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1,832 / 4,712</td>
<td style='text-align:right;border:1px solid red'>38</td>
<td style='text-align:right;border:1px solid red'>511 / 2,880</td>
<td style='text-align:right;border:1px solid red'>17%</td>
<td style='text-align:right;border:1px solid red'>3,626 / 4,712</td>
<td style='text-align:right;border:1px solid red'>76%</td>
<td style='text-align:right;border:1px solid red'>105 / 4,712</td>
<td style='text-align:right;border:1px solid red'>2%</td>
<td style='text-align:right;border:1px solid red'>2,401 / 2,880</td>
<td style='text-align:right;border:1px solid red'>83%</td>
<td style='text-align:right;border:1px solid red'>1.26</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;6</td>
<td style='text-align:right;border:1px solid blue'>2,513</td>
<td style='text-align:right;border:1px solid blue'>241</td>
<td style='text-align:right;border:1px solid blue'>22</td>
<td style='text-align:right;border:1px solid blue'>173</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>85.760%</td>
<td style='text-align:right;border:1px solid blue'>177</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>4,225 / 5,494</td>
<td style='text-align:right;border:1px solid blue'>76</td>
<td style='text-align:right;border:1px solid blue'>241 / 1,269</td>
<td style='text-align:right;border:1px solid blue'>18%</td>
<td style='text-align:right;border:1px solid blue'>2,513 / 5,494</td>
<td style='text-align:right;border:1px solid blue'>45%</td>
<td style='text-align:right;border:1px solid blue'>18 / 5,494</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1,106 / 1,269</td>
<td style='text-align:right;border:1px solid blue'>87%</td>
<td style='text-align:right;border:1px solid blue'>1.19</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;5</td>
<td style='text-align:right;border:1px solid red'>1,588</td>
<td style='text-align:right;border:1px solid red'>205</td>
<td style='text-align:right;border:1px solid red'>6</td>
<td style='text-align:right;border:1px solid red'>61</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>89.225%</td>
<td style='text-align:right;border:1px solid red'>177</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>1,146 / 2,210</td>
<td style='text-align:right;border:1px solid red'>51</td>
<td style='text-align:right;border:1px solid red'>205 / 1,064</td>
<td style='text-align:right;border:1px solid red'>19%</td>
<td style='text-align:right;border:1px solid red'>1,588 / 2,210</td>
<td style='text-align:right;border:1px solid red'>71%</td>
<td style='text-align:right;border:1px solid red'>0 / 2,210</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>967 / 1,064</td>
<td style='text-align:right;border:1px solid red'>91%</td>
<td style='text-align:right;border:1px solid red'>1.09</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;4</td>
<td style='text-align:right;border:1px solid blue'>1,004</td>
<td style='text-align:right;border:1px solid blue'>75</td>
<td style='text-align:right;border:1px solid blue'>30</td>
<td style='text-align:right;border:1px solid blue'>122</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>177</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>1,891 / 2,280</td>
<td style='text-align:right;border:1px solid blue'>82</td>
<td style='text-align:right;border:1px solid blue'>75 / 389</td>
<td style='text-align:right;border:1px solid blue'>19%</td>
<td style='text-align:right;border:1px solid blue'>1,004 / 2,280</td>
<td style='text-align:right;border:1px solid blue'>44%</td>
<td style='text-align:right;border:1px solid blue'>0 / 2,280</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>387 / 389</td>
<td style='text-align:right;border:1px solid blue'>99%</td>
<td style='text-align:right;border:1px solid blue'>1.01</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;3</td>
<td style='text-align:right;border:1px solid red'>221</td>
<td style='text-align:right;border:1px solid red'>32</td>
<td style='text-align:right;border:1px solid red'>2</td>
<td style='text-align:right;border:1px solid red'>20</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>177</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>284 / 339</td>
<td style='text-align:right;border:1px solid red'>83</td>
<td style='text-align:right;border:1px solid red'>32 / 55</td>
<td style='text-align:right;border:1px solid red'>58%</td>
<td style='text-align:right;border:1px solid red'>221 / 339</td>
<td style='text-align:right;border:1px solid red'>65%</td>
<td style='text-align:right;border:1px solid red'>0 / 339</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>55 / 55</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;2</td>
<td style='text-align:right;border:1px solid blue'>121</td>
<td style='text-align:right;border:1px solid blue'>11</td>
<td style='text-align:right;border:1px solid blue'>26</td>
<td style='text-align:right;border:1px solid blue'>40</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>177</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>242 / 290</td>
<td style='text-align:right;border:1px solid blue'>83</td>
<td style='text-align:right;border:1px solid blue'>11 / 48</td>
<td style='text-align:right;border:1px solid blue'>22%</td>
<td style='text-align:right;border:1px solid blue'>121 / 290</td>
<td style='text-align:right;border:1px solid blue'>41%</td>
<td style='text-align:right;border:1px solid blue'>0 / 290</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>48 / 48</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid red;color:red'>🔴&nbsp;1</td>
<td style='text-align:right;border:1px solid red'>4</td>
<td style='text-align:right;border:1px solid red'>1</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>3</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'></td>
<td style='text-align:right;border:1px solid red'>177</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>134</td>
<td style='text-align:right;border:1px solid red'>1,024</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>0</td>
<td style='text-align:right;border:1px solid red'>7 / 8</td>
<td style='text-align:right;border:1px solid red'>87</td>
<td style='text-align:right;border:1px solid red'>1 / 1</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>4 / 8</td>
<td style='text-align:right;border:1px solid red'>50%</td>
<td style='text-align:right;border:1px solid red'>0 / 8</td>
<td style='text-align:right;border:1px solid red'>0%</td>
<td style='text-align:right;border:1px solid red'>1 / 1</td>
<td style='text-align:right;border:1px solid red'>100%</td>
<td style='text-align:right;border:1px solid red'>1.00</td>
</tr>
<tr>
<td style='text-align:right;border:1px solid blue;color:blue'>🔵&nbsp;0</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>1</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>4</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'></td>
<td style='text-align:right;border:1px solid blue'>177</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>134</td>
<td style='text-align:right;border:1px solid blue'>1,024</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>0</td>
<td style='text-align:right;border:1px solid blue'>3 / 4</td>
<td style='text-align:right;border:1px solid blue'>75</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>4 / 4</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>0 / 4</td>
<td style='text-align:right;border:1px solid blue'>0%</td>
<td style='text-align:right;border:1px solid blue'>1 / 1</td>
<td style='text-align:right;border:1px solid blue'>100%</td>
<td style='text-align:right;border:1px solid blue'>1.00</td>
</tr>
</table>

#### Sample boards

![Sample boards](images/halma-X8Y8Army10Rule8_24_backtrack.svg)

