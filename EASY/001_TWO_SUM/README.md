# 001. Two Sum

- **Platform:** LeetCode
- **Problem Number:** 1
- **Difficulty:** Easy
- **Topics:** Array, Brute Force
- **Language:** C++
- **Approach:** Nested Loops
- **Status:** Solved

## Problem Statement

Given an array of integers `nums` and an integer `target`, return the indices of the two numbers such that they add up to the target.

**Conditions:**
- Each input has exactly one valid solution.
- The same element cannot be used twice.
- The answer can be returned in any order.

## Examples

**Example 1:**
```text
Input: nums = [2,7,11,15], target = 9
Output: [0,1]
```

**Example 2:**
```text
Input: nums = [3,2,4], target = 6
Output: [1,2]
```

**Example 3:**
```text
Input: nums = [3,3], target = 6
Output: [0,1]
```

## Approach: Brute Force (Nested Loops)

1. Use the outer loop to traverse each element of the array.
2. Use the inner loop starting from `i + 1` to check the remaining elements.
3. Add both elements and compare their sum with the target.
4. If the sum matches the target, return their indices using `{i, j}`.
5. If no pair is found, return an empty vector `{}`.

## Complexity Analysis

| Complexity | Value |
|---|---|
| Time Complexity | O(n²) |
| Space Complexity | O(1) auxiliary space |

## Implementation Details

- Used `vector<int>` to store array elements.
- Used nested `for` loops to check all possible pairs.
- Used `return {i, j}` to return the answer.
- Used a separate `main()` function for custom input and output.

## Files

- `solution.cpp` – C++ source code.
- `README.md` – Problem description and approach.
- `test_cases.txt` – Sample and additional test cases.

## LeetCode

[Two Sum - LeetCode](https://leetcode.com/problems/two-sum/)

**Learning Outcome:** Practiced vectors, nested loops, array traversal, conditional statements, and returning multiple values using a vector.