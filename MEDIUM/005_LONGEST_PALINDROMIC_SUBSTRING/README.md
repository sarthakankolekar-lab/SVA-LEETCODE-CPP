# 5. Longest Palindromic Substring

**Difficulty:** Medium

**LeetCode:** https://leetcode.com/problems/longest-palindromic-substring/

## Problem Statement

Given a string `s`, return the longest palindromic substring in `s`.

A palindrome is a string that reads the same forward and backward.

## Examples

### Example 1

**Input:**
s = "babad"

**Output:**
"bab"

**Explanation:**
"aba" is also a valid answer.

### Example 2

**Input:**
s = "cbbd"

**Output:**
"bb"

## Constraints

- 1 <= s.length <= 1000
- s consists of only digits and English letters.

## Approach: Brute Force (Generate and Check)

1. Use two nested loops to generate all possible substrings.
2. Use two pointers, `left` and `right`, to check whether each substring is a palindrome.
3. If both characters match, move the pointers towards the center.
4. If characters do not match, the substring is not a palindrome.
5. Maintain the maximum palindrome length.
6. Store the longest palindromic substring and return it.

## Complexity Analysis

- **Time Complexity:** O(n³)
  - Two nested loops generate O(n²) substrings.
  - Checking each substring takes O(n) time in the worst case.

- **Auxiliary Space Complexity:** O(1)
  - Only a fixed number of variables are used for palindrome checking.
  - The returned substring requires additional output storage.

## Status

Solved using Brute Force with Two Pointers.