## [Remove Two Consecutive Same](https://www.geeksforgeeks.org/problems/string-manipulation3706/1?page=1&difficulty%5B%5D=0&category%5B%5D=Stack&sortBy=submissions)

**Difficulty:** Easy  
**Topics:** Arrays, Stack  

**Problem Description:**

<div class="starwars-lab"><p><span style="font-size: 18px;"><span style="font-family: arial,helvetica,sans-serif;">Tom is a string freak. He has got sequences of words <strong>arr[]</strong> to manipulate. If in a sequence, two same words come together then Tom destroys each other. Find the number of words left in the sequence after this pairwise destruction.</span></span>&nbsp;</p><div class="starwars-lab"><p><span style="font-size: 18px;"><span style="font-family: arial,helvetica,sans-serif;"><strong>Examples:</strong></span></span></p><pre><span style="font-size: 18px;"><span style="font-family: arial,helvetica,sans-serif;"><strong>Input: </strong>arr[] = ["ab", "aa", "aa", "bcd", "ab"]
<strong>Output: </strong>3<strong>
Explanation: </strong>After the first iteration, we'll have: ab bcd ab. We can't further destroy more strings and hence we stop and the result is 3. </span></span></pre><pre><span style="font-size: 18px;"><span style="font-family: arial,helvetica,sans-serif;"><strong>Input: </strong>arr[] = ["tom", "jerry", "jerry", "tom"]
<strong>Output: </strong>0
<strong>Explanation: </strong>After the first iteration, we'll have: tom tom. After the second iteration: 'empty-array' .Hence, the result is 0.</span></span></pre></div></div>

**Expected Complexities:**

Time Complexity: O(n)  
Auxiliary Space: O(n)
