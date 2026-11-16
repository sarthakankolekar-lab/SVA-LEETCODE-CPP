# 462. Minimum Moves to Equal Array Elements II

**Difficulty:** Medium

**Topics:** Array, Sorting, Math

**LeetCode:** https://leetcode.com/problems/minimum-moves-to-equal-array-elements-ii/

## Problem Statement

Given an integer array `nums`, return the minimum number of moves required to make all array elements equal.

In one move, you can increment or decrement any element by 1.

## Examples

**Example 1:**
- Input: `nums = [1,2,3]`
- Output: `2`

**Example 2:**
- Input: `nums = [1,10,2,9]`
- Output: `16`

## Constraints

- `1 <= nums.length <= 10^5`
- `-10^9 <= nums[i] <= 10^9`
- The answer fits in a 32-bit integer.

## Approach: Bubble Sort + Median

1. Sort the array in ascending order using Bubble Sort.
2. Find the median element using `nums[n/2]`.
3. Calculate the absolute difference between each element and the median.
4. Add all differences to calculate the minimum moves.
5. Return the total moves.

**Why Median?**

The median minimizes the sum of absolute differences between all array elements and a common target value.

## Complexity Analysis

- **Time Complexity:** O(n²) – Bubble Sort takes O(n²), and calculating moves takes O(n).
- **Space Complexity:** O(1) – Sorting is performed in-place.

## Status

In Progress