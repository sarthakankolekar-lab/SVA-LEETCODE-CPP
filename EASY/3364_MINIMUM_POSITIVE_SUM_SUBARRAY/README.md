
# 3364. Minimum Positive Sum Subarray

- **Difficulty:** Easy
- **Topics:** Array, Enumeration
- **Status:** Solved

## Problem Statement

Given an integer array `nums` and two integers `l` and `r`, find the minimum positive sum of a contiguous subarray whose length is between `l` and `r` (inclusive).

Return the minimum positive sum. If no such subarray exists, return `-1`.

## Example 1

**Input:**
nums = [3, -2, 1, 4], l = 2, r = 3

**Output:**
1

**Explanation:**
The subarray [3, -2] has length 2 and sum 1, which is the minimum positive sum.

## Example 2

**Input:**
nums = [-2, 2, -3, 1], l = 2, r = 3

**Output:**
-1

**Explanation:**
No valid subarray has a positive sum.

## Example 3

**Input:**
nums = [1, 2, 3, 4], l = 2, r = 4

**Output:**
3

**Explanation:**
The subarray [1, 2] has length 2 and sum 3, which is the minimum positive sum.

## Approach: Brute Force

1. Initialize `minSum` with `INT_MAX`.
2. Use an outer loop to select the starting index of the subarray.
3. Iterate through all allowed subarray lengths from `l` to `r`.
4. Check whether the selected subarray fits inside the array.
5. Calculate its sum using an inner loop.
6. If the sum is positive and smaller than `minSum`, update `minSum`.
7. Return `-1` if no positive sum is found; otherwise, return `minSum`.

## Complexity Analysis

- **Time Complexity:** O(n × (r-l+1) × r)
- **Space Complexity:** O(1) auxiliary space.
