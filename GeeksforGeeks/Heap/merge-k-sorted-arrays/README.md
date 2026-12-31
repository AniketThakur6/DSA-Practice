## [Merge k Sorted Arrays](https://www.geeksforgeeks.org/problems/merge-k-sorted-arrays/1)

**Difficulty:** Medium  
**Topics:** Arrays, Sorting, Heap  

**Problem Description:**

<p class="MsoNormal"><span style="font-size: 14pt;">Given a 2D matrix <strong>mat[][]</strong>.<strong> </strong></span><span style="font-size: 14pt;">Each row in the matrix is sorted in non-decreasing order, merge all the rows and return a single sorted array that contains all the elements of the matrix.</span></p><p class="MsoNormal"><span style="font-size: 14pt;"><strong>Examples :</strong> </span></p><pre><span style="font-size: 18px;"><strong>Input: </strong>mat[][] = [[1, 3, 5, 7], </span><span style="font-size: 18px;">[2, 4, 6, 8], </span><span style="font-size: 18px;"><span style="font-size: 18px;">[0, 9, 10, 11]]<br></span><strong style="font-size: 18px;"><img src="https://media.geeksforgeeks.org/img-practice/prod/addEditProblem/700450/Web/Other/blobid0_1785481497.png" alt="" width="197" height="152"><br></strong><strong style="font-size: 18px;">Output: </strong><span style="font-size: 18px;">[0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11]</span><strong style="font-size: 18px;">
Explanation: </strong></span><span style="font-size: 18px;">Merging all elements from the 3 sorted arrays and sorting them results in: [0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11].</span></pre><pre><span style="font-size: 18px;"><strong>Input: </strong>mat[][] = [[1, 2, 3, 4], [2, 2, 3, 4], [5, 5, 6, 6], [7, 8, 9, 9]]<br><img src="https://media.geeksforgeeks.org/img-practice/prod/addEditProblem/936028/Web/Other/blobid0_1797499414.png" alt="" width="183" height="170"><br><strong>Output: </strong>[1, 2, 2, 2, 3, 3, 4, 4, 5, 5, 6, 6, 7, 8, 9, 9] <strong>
Explanation: </strong>Merging all elements from the 4 sorted arrays and sorting </span><span style="font-size: 14pt;">them results in:[1, 2, 2, 2, 3, 3, 4, 4, 5, 5, 6, 6, 7, 8, 9, 9]</span></pre>

**Expected Complexities:**

Time Complexity: O(k*log(n)), k = total no. of elements  
Auxiliary Space: O(n)
