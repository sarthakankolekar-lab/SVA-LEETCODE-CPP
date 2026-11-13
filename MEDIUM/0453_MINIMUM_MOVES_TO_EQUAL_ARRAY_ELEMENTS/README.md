
# 453. Minimum Moves to Equal Array Elements

**LeetCode:** [453. Minimum Moves to Equal Array Elements](https://leetcode.com/problems/minimum-moves-to-equal-array-elements/)

**Difficulty:** Medium

## Problem Statement

You are given an integer array `nums` of size `n`.

Return the minimum number of moves required to make all array elements equal.

In one move, you must increment exactly `n - 1` elements of the array by 1.

## Examples

**Example 1:**

Input:
```text
nums = [1,2,3]
```

Output:
```text
3
```

Explanation:

Three moves are required to make all elements equal.

```text
[1,2,3]
[2,3,3]
[3,4,3]
[4,4,4]
```

**Example 2:**

Input:
```text
nums = [1,1,1]
```

Output:
```text
0
```

Explanation:

All elements are already equal, so no moves are required.

## Constraints

- `n == nums.length`
- `1 <= nums.length <= 10^5`
- `-10^9 <= nums[i] <= 10^9`
- The answer is guaranteed to fit in a 32-bit integer.

## Approach

1. Find the minimum element in the array.
2. To make all elements equal, consider the equivalent operation of decrementing one element by 1 in each move.
3. Each element needs to be reduced to the minimum element.
4. Calculate the difference between every element and the minimum element.
5. Add all differences to get the minimum number of moves.

**Formula:**

```text
Minimum Moves = Σ (nums[i] - minimum element)
```

## Complexity Analysis

- **Time Complexity:** O(n) – The array is traversed twice to find the minimum element and calculate the total moves.
- **Space Complexity:** O(1) – Only a few extra variables are used.

## Status

Solved
