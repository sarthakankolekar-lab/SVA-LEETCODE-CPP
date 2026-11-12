
# 9. Palindrome Number

- **LeetCode Number:** 9
- **Difficulty:** Easy
- **Topic:** Math
- **Status:** Solved

## Problem Statement

Given an integer `x`, return `true` if `x` is a palindrome, and `false` otherwise.

A palindrome number reads the same forward and backward.

## Examples

**Example 1:**
- Input: `x = 121`
- Output: `true`
- Explanation: 121 reads the same from left to right and right to left.

**Example 2:**
- Input: `x = -121`
- Output: `false`
- Explanation: Negative numbers cannot be palindromes because the negative sign changes its position.

**Example 3:**
- Input: `x = 10`
- Output: `false`
- Explanation: Reversed number is 01, which is not equal to 10.

## Constraints

- `-2^31 <= x <= 2^31 - 1`

## Approach: Reverse the Number

1. If the number is negative, return `false`.
2. Store the original number in a separate variable.
3. Initialize `rev = 0` to store the reversed number.
4. Extract the last digit using `num % 10`.
5. Append the extracted digit to `rev` using `rev = rev * 10 + temp`.
6. Remove the last digit using `num /= 10`.
7. Repeat until `num` becomes zero.
8. Compare the reversed number with the original number.
9. If both are equal, return `true`; otherwise, return `false`.

## Overflow Handling

Before updating the reversed number, check whether multiplying it by 10 and adding the next digit would exceed the integer range.

## Complexity Analysis

- **Time Complexity:** O(log10(x)) — Each iteration processes one digit of the number.
- **Space Complexity:** O(1) — Only a fixed number of variables are used.

## Result

Successfully solved and accepted on LeetCode.
