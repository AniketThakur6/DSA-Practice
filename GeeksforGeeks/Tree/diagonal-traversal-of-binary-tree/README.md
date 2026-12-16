## [Diagonal Tree Traversal](https://www.geeksforgeeks.org/problems/diagonal-traversal-of-binary-tree/1)

**Difficulty:** Medium  
**Topics:** Tree  

**Problem Description:**

<p><span style="font-size: 14pt;">Given a Binary Tree, return the diagonal traversal of the binary tree.</span></p><ul><li><span style="font-size: 14pt;">Consider&nbsp;</span><span style="font-size: 14pt;">imaginary </span><span style="font-size: 14pt;">lines passing between the nodes of the binary tree. All nodes lying on the same diagonal belong to the same diagonal group.</span></li><li><span style="font-size: 14pt;">Return a single list containing all the nodes in diagonal order, starting from the topmost diagonal and moving to the next diagonals.</span></li><li><span style="font-size: 14pt;">If nodes from the left and right subtrees belong to the same diagonal, the nodes from the left subtree must be included before the nodes from the right subtree.</span></li></ul><p><span style="font-size: 14pt;"><strong>Examples :</strong></span></p><pre><span style="font-size: 14pt;"><strong>Input</strong> : root = [8, 3, 10, 1, 6, N, 14, N, N, 4, 7, 13]<br><img src="https://media.geeksforgeeks.org/img-practice/prod/addEditProblem/700193/Web/Other/blobid1_1752144358.webp" width="266" height="237"></span><br><span style="font-size: 14pt;"><strong>Output</strong> : [8, 10, 14, 3, 6, 7, 13, 1, 4]
<strong>Explanation</strong>:
<br></span><span style="font-size: 14pt;">Diagonal Traversal of binary tree : 8 10 14 3 6 7 13 1 4</span></pre><pre><span style="font-size: 14pt;"><strong>Input:</strong> root = [1, 2, N, 3, N]</span><br><span style="font-size: 14pt;"><img src="https://media.geeksforgeeks.org/img-practice/prod/addEditProblem/700193/Web/Other/blobid3_1752144482.webp" width="207" height="185"><br></span><span style="font-size: 14pt;"><strong>Output:</strong> [1, 2, 3]</span></pre>

**Expected Complexities:**

Time Complexity: O(n)  
Auxiliary Space: O(n)
