
# 3105. Longest Strictly Increasing or Strictly Decreasing Subarray

**LeetCode:** [3105. Longest Strictly Increasing or Strictly Decreasing Subarray](https://leetcode.com/problems/longest-strictly-increasing-or-strictly-decreasing-subarray/)
**Difficulty:** Easy
**Topics:** Array

## Problem Statement

You are given an array of integers `nums`. Return the length of the longest subarray of `nums` which is either strictly increasing or strictly decreasing.

A strictly increasing subarray contains elements where each element is greater than the previous element.

A strictly decreasing subarray contains elements where each element is smaller than the previous element.

## Examples

**Example 1:**

Input: `nums = [1,4,3,3,2]`

Output: `2`

Explanation: The longest strictly increasing subarray is `[1,4]`, and the longest strictly decreasing subarray is `[4,3]` or `[3,2]`. Hence, the answer is `2`.

**Example 2:**

Input: `nums = [3,3,3,3]`

Output: `1`

Explanation: All elements are equal. Therefore, the longest strictly increasing or decreasing subarray has length `1`.

**Example 3:**

Input: `nums = [3,2,1]`

Output: `3`

Explanation: The entire array `[3,2,1]` is strictly decreasing. Hence, the answer is `3`.

## Constraints

- `1 <= nums.length <= 50`
- `1 <= nums[i] <= 50`

## Approach

The solution uses a brute force approach by checking strictly increasing and strictly decreasing subarrays separately.

**1. Increasing Subarray:**

- Iterate through the array using an outer loop, selecting each index as the starting position.
- Initialize `temp = 1` for every starting position.
- Use an inner loop to check the subsequent elements.
- Check whether `nums[i] < nums[j]` and `nums[j-1] < nums[j]`.
- If both conditions are true, increment `temp`.
- Otherwise, stop the current traversal.
- Update `longest` whenever a longer subarray is found.

**2. Decreasing Subarray:**

- Repeat the same process for strictly decreasing subarrays.
- Check whether `nums[i] > nums[j]` and `nums[j-1] > nums[j]`.
- If both conditions are true, increment `temp`.
- Otherwise, stop the current traversal.
- Update the maximum length.

Finally, return `longest`, which stores the maximum length found in either direction.

## Complexity Analysis

**Time Complexity: O(n²)**

- The outer loop iterates through the array.
- The inner loop checks subsequent elements.
- Both increasing and decreasing checks take O(n²) time.

**Space Complexity: O(1)**

- Only a constant number of extra variables are used.
- No additional data structure is required.

## Status

Solved
