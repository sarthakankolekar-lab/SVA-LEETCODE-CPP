
# 1524. Number of Sub-arrays With Odd Sum

- **Difficulty:** Medium
- **Topic:** Array, Prefix Sum, Counting
- **Status:** In Progress

## Problem Statement

Given an array of integers `arr`, return the number of subarrays with an odd sum.

Since the answer can be very large, return it modulo `10^9 + 7`.

## Examples

**Example 1:**
- Input: `arr = [1,3,5]`
- Output: `4`
- Explanation: Odd-sum subarrays are `[1]`, `[1,3,5]`, `[3]`, and `[5]`.

**Example 2:**
- Input: `arr = [2,4,6]`
- Output: `0`
- Explanation: All subarrays have even sums.

**Example 3:**
- Input: `arr = [1,2,3,4,5,6,7]`
- Output: `16`

## Constraints

- `1 <= arr.length <= 10^5`
- `1 <= arr[i] <= 100`

## Approach: Prefix Sum + Parity

1. Maintain the prefix sum while traversing the array.
2. Maintain two counters:
   - `even`: Number of previous even prefix sums.
   - `odd`: Number of previous odd prefix sums.
3. Initialize `even = 1` because the empty prefix sum is zero (even).
4. If the current prefix sum is odd, add `even` to the answer.
5. If the current prefix sum is even, add `odd` to the answer.
6. Update the corresponding parity counter.
7. Apply modulo `10^9 + 7` to the answer.

### Key Observation

- Odd - Even = Odd
- Even - Odd = Odd
- Odd - Odd = Even
- Even - Even = Even

A subarray has an odd sum when its starting and ending prefix sums have opposite parity.

## Complexity Analysis

- **Time Complexity:** O(n) – Single traversal of the array.
- **Space Complexity:** O(1) – Only a constant number of variables are used.

## Status

In Progress
