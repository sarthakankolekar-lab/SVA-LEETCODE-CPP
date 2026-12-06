
# 14. Longest Common Prefix

## Problem
Given an array of strings, find the longest common prefix shared by all strings.

If there is no common prefix, return an empty string.

## Example
Input: strs = ["flower", "flow", "flight"]
Output: "fl"

## Approach
- Take the first string as the reference string.
- Iterate through each character of the first string.
- Compare that character with the character at the same index in every other string.
- If a mismatch is found, return the prefix formed so far.
- If all characters match, add the character to the prefix.
- Return the final prefix after completing the comparison.

## Complexity Analysis
- **Time Complexity:** O(N * M), where N is the number of strings and M is the length of the first string.
- **Space Complexity:** O(M) for storing the resulting prefix.

## Status
Solved
