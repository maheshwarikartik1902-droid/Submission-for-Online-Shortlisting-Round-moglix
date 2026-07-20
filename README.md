# Submission-for-Online-Shortlisting-Round-moglix

## Problem statement:
Write a program: Given a string containing just the characters '(' and ')', return the length of the longest valid (well-formed) parentheses substring.
Example 1:Input: s = "(()"Output: 2Explanation: The longest valid parentheses substring is "()".
Example 2:Input: s = ")()())"Output: 4Explanation: The longest valid parentheses substring is "()()".
Example 3:Input: s = ""Output: 0
Constraints:
0 <= s.length <= 3 * 104
s[i] is '(', or ')'.


## Solution approach:
Used stack to keep track of the index of the unmatched opening parentheises(default index is -1) and calculate the length of the longest valid substring by subtracting the index of the unmatched opening parentheises from the current index.

### Time Complexity of the solution
O(n)

### Space Complexity of the solution
O(n)