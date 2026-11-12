
# 7. Reverse Integer

**Difficulty:** Medium  
**Topic:** Math

## Problem Statement

Given a signed 32-bit integer `x`, return `x` with its digits reversed.

If reversing the integer causes it to go outside the signed 32-bit integer range [-2147483648, 2147483647], return 0.

The solution must not use 64-bit integers.

## Examples

**Example 1:**
- Input: `x = 123`
- Output: `321`

**Example 2:**
- Input: `x = -123`
- Output: `-321`

**Example 3:**
- Input: `x = 120`
- Output: `21`

**Example 4:**
- Input: `x = 1534236469`
- Output: `0`

## Constraints

- -2^31 <= x <= 2^31 - 1

## Approach: Digit Extraction

1. Initialize `num = 0` to store the reversed number.
2. Extract the last digit using `x % 10`.
3. Remove the last digit using `x / 10`.
4. Before multiplying `num` by 10, check whether it will exceed the 32-bit integer range.
5. Append the extracted digit using `num = num * 10 + temp`.
6. Repeat until `x` becomes 0.
7. Return the reversed number.

## Overflow Handling

The signed 32-bit integer range is:

- Maximum: 2147483647
- Minimum: -2147483648

Before performing multiplication, check:

- If `num > INT_MAX / 10`, return 0.
- If `num < INT_MIN / 10`, return 0.

These conditions prevent integer overflow before multiplication.

## Complexity Analysis

- **Time Complexity:** O(log10 |x|) – Each iteration processes one digit.
- **Space Complexity:** O(1) – Only a fixed number of variables are used.

## Status

Attempted
