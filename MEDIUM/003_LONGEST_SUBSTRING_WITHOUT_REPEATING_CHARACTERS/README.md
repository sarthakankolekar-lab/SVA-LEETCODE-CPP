# 003. LONGEST SUBSTRING WITHOUT REPEATING CHARACTERS

**LeetCode:** [Problem 3 – Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/)

**Difficulty:** Medium

**Topics:** String, Sliding Window, Hash Table

## Problem Statement

Given a string `s`, find the length of the longest substring without repeating characters.

A substring is a continuous sequence of characters within a string.

## Examples

**Example 1:**
```text
Input: s = "abcabcbb"
Output: 3
Explanation: The longest substring is "abc".
```

**Example 2:**
```text
Input: s = "bbbbb"
Output: 1
Explanation: The longest substring is "b".
```

**Example 3:**
```text
Input: s = "pwwkew"
Output: 3
Explanation: The longest substring is "wke".
```

## Constraints

- `0 <= s.length <= 10^5`
- `s` consists of English letters, digits, symbols and spaces.

## Approach

**Sliding Window – Two Pointers**

1. Initialize two pointers `i` and `j` at index 0.
2. Use a visited array of size 256 to track characters.
3. If the current character is not visited, mark it as visited and move `j` forward.
4. Update the maximum substring length using `j - i + 1`.
5. If a duplicate is found, remove the starting character from the visited array and move `i` forward.
6. Repeat until the end of the string.

## Complexity Analysis

- **Time Complexity:** O(n)
- **Space Complexity:** O(1)

## Key Learnings

- Sliding Window Technique
- Two Pointer Technique
- Duplicate Character Detection
- Character Tracking Using Arrays

**Status:** Solved