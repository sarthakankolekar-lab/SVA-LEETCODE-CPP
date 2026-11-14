
# 3420. Count Non-Decreasing Subarrays After K Operations

## Problem Statement

You are given an integer array `nums` and an integer `k`.

An operation consists of increasing an element of the array by 1.

A subarray is called non-decreasing if every element is greater than or equal to the previous element.

Return the number of subarrays that can be made non-decreasing using at most `k` operations.

## Example

**Input:**
```text
nums = [6,3,1,2,4,4]
k = 7
```

**Output:**
```text
17
```

**Explanation:**

There are 17 subarrays that can be made non-decreasing using at most 7 operations.

## Constraints

- `1 <= nums.length <= 100000`
- `1 <= nums[i] <= 1000000000`
- `0 <= k <= 100000000000000`

## Approach: Sliding Window + Monotonic Deque

1. Traverse the array from right to left using the `left` pointer.
2. Maintain groups of elements using a deque.
3. Each group stores:
   - `value`: Controlling maximum value.
   - `count`: Number of elements in the group.
   - `sum`: Sum of original elements in the group.
4. Merge smaller groups when a new element is greater than their controlling values.
5. Update the required operation cost while merging.
6. If the operation cost exceeds `k`, shrink the window from the right.
7. Count valid subarrays using:

   `right - left + 1`

8. Add the count to the final answer.

## Complexity Analysis

- **Time Complexity:** O(n) amortized
- **Space Complexity:** O(n)

Each group is inserted, merged, and removed at most once.

## Status

Solved
