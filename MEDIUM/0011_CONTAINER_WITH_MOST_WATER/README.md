
# 11. Container With Most Water

- **LeetCode:** [Container With Most Water](https://leetcode.com/problems/container-with-most-water/)
- **Difficulty:** Medium
- **Topics:** Array, Two Pointers, Greedy
- **Status:** Solved

## Problem Statement

Given an integer array `height` where each element represents the height of a vertical line, find two lines that together with the x-axis form a container that can store the maximum amount of water.

Return the maximum amount of water the container can store.

## Examples

**Example 1:**
- Input: `height = [1,8,6,2,5,4,8,3,7]`
- Output: `49`

**Example 2:**
- Input: `height = [1,1]`
- Output: `1`

## Approach: Two Pointers

1. Initialize two pointers: `left = 0` and `right = n - 1`.
2. Calculate the width using `right - left`.
3. Find the minimum height between both pointers.
4. Calculate the area using:

   `Area = Width * Minimum Height`

5. Update the maximum area.
6. Move the pointer with the smaller height.
7. Repeat until `left` becomes equal to `right`.

## Complexity Analysis

- **Time Complexity:** O(n) – Each pointer moves through the array at most once.
- **Space Complexity:** O(1) – Only a constant amount of extra space is used.

## Status

Solved
