## [Iterative Preorder Traversal](https://www.geeksforgeeks.org/problems/preorder-traversal-iterative/1)

**Difficulty:** Medium  
**Topics:** Stack, Tree  

**Problem Description:**

<p><span style="font-size: 14pt;">Given a Binary tree. Find the preorder traversal of the tree without using recursion.</span></p><p><span style="font-size: 14pt;">Follow up: Try solving this with O(1) auxiliary space.</span></p><p><span style="font-size: 14pt;"><strong>Examples:</strong></span></p><pre><span style="font-size: 14pt;"><strong>Input: </strong>root[] = [1, 2, 3, 4, 5]<br><img src="https://media.geeksforgeeks.org/img-practice/prod/addEditProblem/935887/Web/Other/blobid0_1793954772.webp" width="228" height="175"><br><strong>Output: </strong>[1, 2, 4, 5, 3]
<strong>Explanation: </strong>Preorder traversal (Root-&gt;Left-&gt;Right) of the tree is 1 2 4 5 3.
</span></pre><pre><span style="font-size: 14pt;"><strong>Input: </strong>root[] = [8, 1, 5, N, 7, 10, 6, N, 10, 6]<br><img src="https://media.geeksforgeeks.org/img-practice/prod/addEditProblem/935887/Web/Other/blobid1_1793954782.webp" width="198" height="174"><br><strong>Output: </strong>[8, 1, 7, 10, 5, 10, 6, 6]&nbsp;
<strong>Explanation: </strong>Preorder traversal (Root-&gt;Left-&gt;Right) of the tree is 8 1 7 10 5 10 6 6.</span></pre>

**Expected Complexities:**

Time Complexity: O(n)  
Auxiliary Space: O(1)
