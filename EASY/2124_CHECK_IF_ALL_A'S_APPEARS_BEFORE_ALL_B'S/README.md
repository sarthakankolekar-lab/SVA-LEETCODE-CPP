
# 2124. Check if All A's Appears Before All B's

- **Difficulty:** Easy
- **Topic:** String
- **LeetCode:** [2124. Check if All A's Appears Before All B's](https://leetcode.com/problems/check-if-all-as-appears-before-all-bs/)
- **Status:** Solved

## Problem Statement

Given a string `s` containing only the characters `'a'` and `'b'`, return `true` if every occurrence of `'a'` appears before every occurrence of `'b'`.

Otherwise, return `false`.

## Examples

**Example 1:**
- Input: `s = "aaabbb"`
- Output: `true`
- Explanation: All `'a'` characters appear before `'b'`.

**Example 2:**
- Input: `s = "abab"`
- Output: `false`
- Explanation: An `'a'` appears after a `'b'`.

**Example 3:**
- Input: `s = "bbb"`
- Output: `true`
- Explanation: There are no `'a'` characters.

## Approach

- Traverse the string from left to right.
- Maintain a boolean variable to track whether `'b'` has appeared.
- Whenever `'b'` is found, mark that it has appeared.
- If an `'a'` is encountered after a `'b'`, return `false`.
- If the traversal completes without finding such a case, return `true`.

## Complexity Analysis

- **Time Complexity:** O(n) – We traverse the string once.
- **Space Complexity:** O(1) – We use only a constant amount of extra space.
