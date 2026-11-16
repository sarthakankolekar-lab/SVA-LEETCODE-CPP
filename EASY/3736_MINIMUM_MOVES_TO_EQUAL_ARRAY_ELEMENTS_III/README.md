
# 3736. Minimum Moves to Equal Array Elements III

- **LeetCode:** [Minimum Moves to Equal Array Elements III](https://leetcode.com/problems/minimum-moves-to-equal-array-elements-iii/)
- **Difficulty:** Easy
- **Topics:** Array, Math
- **Status:** Solved

## Problem Statement

You are given an integer array `nums`.

In one move, you may increase the value of any single element `nums[i]` by 1.

Return the minimum total number of moves required so that all elements in `nums` become equal.

## Examples

**Example 1:**
- Input: `nums = [2,1,3]`
- Output: `3`
- Explanation: Increase 2 to 3 (1 move) and 1 to 3 (2 moves). Total = 3.

**Example 2:**
- Input: `nums = [4,4,5]`
- Output: `2`
- Explanation: Increase both 4s to 5. Total = 2.

## Approach

1. Find the maximum element in the array because elements can only be increased.
2. This maximum element is the target value.
3. Calculate the difference between the maximum element and every other element.
4. Add all differences to get the minimum total moves.
5. Return the total moves.

**Formula:**

`Total Moves = Σ (Maximum Element - nums[i])`

## Complexity Analysis

- **Time Complexity:** O(n) – Two traversals of the array are required.
- **Space Complexity:** O(1) – Only a few extra variables are used.

## Status

Solved
