## [BST Keys in Range](https://www.geeksforgeeks.org/problems/print-bst-elements-in-given-range/1?page=1&difficulty%5B%5D=0&category%5B%5D=Binary%2520Search%2520Tree&sortBy=submissions)

**Difficulty:** Easy  
**Topics:** Binary Search Tree, Tree, Next Problem:Sum Pairs Across Two BSTs→  

**Problem Description:**

<p><span style="font-size: 18px;">Given the <strong>root </strong>of a Binary Search Tree (BST) and two integers <strong>low </strong>and <strong>high</strong>, return all node values that lie in the inclusive range [low, high] in ascending order.</span></p><p><span style="font-size: 18px;"><strong>Examples :</strong></span></p><pre><span style="font-size: 18px;"><strong>Input: </strong>root = [17, 4, 18, 2, 9, N, N], low = 4, high = 17<br><img src="https://media.geeksforgeeks.org/img-practice/prod/addEditProblem/929462/Web/Other/blobid0_1780918689.webp" width="246" height="159"> <br><strong>Output: </strong>[4, 9, 17]<br><strong>Explanation:</strong> The BST nodes whose values lie in the range [4, 17] are 4, 9, and 17. Hence the result is returned as [4, 9, 17].</span>
</pre><pre><span style="font-size: 18px;"><strong style="font-size: 18px;">Input: </strong><span style="font-size: 18px;">root = [16, 7, 20, 1, 10, N, N], low = 13, high = 23<br><img src="https://media.geeksforgeeks.org/img-practice/prod/addEditProblem/929462/Web/Other/blobid1_1780918734.webp" width="239" height="155"> <br></span><strong style="font-size: 18px;">Output: [</strong><span style="font-size: 18px;">16, 20]<br></span><strong style="font-size: 18px;">Explanation:&nbsp;</strong><span style="font-size: 18px;">The nodes in the range [13, 23] are 16 and 20. Hence the result is returned as [16, 20].</span>
</span></pre>

**Expected Complexities:**

Time Complexity: O(n)  
Auxiliary Space: O(h), height of the tree
