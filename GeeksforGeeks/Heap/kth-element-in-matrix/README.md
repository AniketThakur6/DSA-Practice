## [Kth Smallest in Matrix](https://www.geeksforgeeks.org/problems/kth-element-in-matrix/1?page=1&difficulty%5B%5D=1&category%5B%5D=Heap&sortBy=submissions)

**Difficulty:** Medium  
**Topics:** Matrix, Heap, Binary Search, Next Problem:Game with String→  

**Problem Description:**

<p><span style="font-size: 18px;"><span style="font-family: arial,helvetica,sans-serif;">Given a square matrix <strong>mat[][]</strong>, where each row and column is sorted in&nbsp;non-decreasing&nbsp;order. Find the&nbsp;<strong>kth</strong>&nbsp;smallest element in the matrix.</span></span></p><div><span style="font-size: 18px;"><span style="font-family: arial,helvetica,sans-serif;"><strong>Examples:</strong></span></span></div><pre><span style="font-size: 18px;"><span style="font-family: arial,helvetica,sans-serif;"><strong>Input: </strong>mat[][] = [[16, 28, 60, 64], </span></span><span style="font-size: 18px;"><span style="font-family: arial,helvetica,sans-serif;">[22, 41, 63, 91],</span></span><span style="font-size: 18px;"><span style="font-family: arial,helvetica,sans-serif;"> [27, 50, 87, 93],</span></span><span style="font-size: 18px;"><span style="font-family: arial,helvetica,sans-serif;"> [36, 78, 87, 94]], </span></span><span style="font-size: 18px;"><span style="font-family: arial,helvetica,sans-serif;">k = 3
<strong>Output: </strong>27
<strong>Explanation: </strong>27 is the 3<sup>rd</sup> smallest element.</span></span></pre><pre><span style="font-size: 18px;"><span style="font-family: arial,helvetica,sans-serif;"><strong>Input: </strong>mat[][] = [[10, 20, 30, 40],</span></span><span style="font-size: 18px;"><span style="font-family: arial,helvetica,sans-serif;"> [15, 25, 35, 45],</span></span><span style="font-size: 18px;"><span style="font-family: arial,helvetica,sans-serif;"> [24, 29, 37, 48],</span></span><span style="font-size: 18px;"><span style="font-family: arial,helvetica,sans-serif;"> [32, 33, 39, 50]],</span></span><span style="font-size: 18px;"><span style="font-family: arial,helvetica,sans-serif;"> k = 7
<strong>Output: </strong>30
<strong>Explanation: </strong>30 is the 7<sup>th</sup> smallest element.</span></span></pre>

**Expected Complexities:**

Time Complexity: O(n × log(max(mat) - min(mat)))  
Auxiliary Space: O(1)
