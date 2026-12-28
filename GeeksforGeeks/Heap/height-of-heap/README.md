## [Height of Heap](https://www.geeksforgeeks.org/problems/height-of-heap5025/1?page=1&difficulty%5B%5D=-1&category%5B%5D=Heap&sortBy=submissions)

**Difficulty:** Basic  
**Topics:** Heap  

**Problem Description:**

<p><span style="font-size: 14pt;">Given an array<strong> arr[]</strong> representing a Min Heap, where each parent node is less than or equal to its children, find the height of the heap.</span></p><p><span style="font-size: 14pt;">The height of a Binary Heap is the number of edges in the longest path from the root node to any leaf node.</span></p><p><strong><span style="font-size: 18px;">Examples:</span></strong></p><pre><span style="font-size: 18px;"><strong style="font-size: 18px;">Input:</strong><span style="font-size: 18px;"> arr[] = [1, 3, 6, 5, 9, 8]
</span><strong style="font-size: 18px;">Output:</strong><span style="font-size: 18px;"> 2 <br><strong>Explanation</strong></span><strong><span style="font-size: 18px;">:</span></strong><span style="font-size: 18px;"> The Binary Heap has 3 levels, so its height is 2.<br><img src="https://media.geeksforgeeks.org/img-practice/prod/addEditProblem/937135/Web/Other/blobid0_1796202080.png" width="354" height="204"><br></span></span></pre><pre><span style="font-size: 18px;"><strong>Input: </strong>arr[] = [2, 3, 9, 5, 6, 10, 14, 12, 15]
<strong>Output:</strong> 3
<strong>Explanation:</strong> The Binary Heap has 4 levels, so its height is 3.<br><img src="https://media.geeksforgeeks.org/img-practice/prod/addEditProblem/937135/Web/Other/blobid0_1796208125.png" width="456" height="231"><br></span></pre>

**Expected Complexities:**

Time Complexity: O(log n)  
Auxiliary Space: O(1)
