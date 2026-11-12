# 8. String to Integer (atoi)

**Difficulty:** Medium  
**Topic:** String, Math

## Problem Statement

Implement the `myAtoi(string s)` function, which converts a string into a 32-bit signed integer.

The conversion follows these rules:

1. **Whitespace:** Ignore leading spaces.
2. **Sign:** Check for `-` or `+`. Assume positive if neither is present.
3. **Conversion:** Read consecutive digits and convert them into an integer. Stop at the first non-digit character.
4. **No digits:** Return `0` if no digits are found.
5. **Overflow:** If the result exceeds the 32-bit signed integer range, clamp it to `INT_MAX` or `INT_MIN`.

## Examples

**Example 1:**

Input: `s = "42"`

Output: `42`

**Example 2:**

Input: `s = " -042"`

Output: `-42`

**Example 3:**

Input: `s = "1337c0d3"`

Output: `1337`

**Example 4:**

Input: `s = "0-1"`

Output: `0`

**Example 5:**

Input: `s = "words and 987"`

Output: `0`

## Constraints

- `0 <= s.length <= 200`
- `s` consists of English letters, digits, spaces, `+`, `-`, and `.`.
- The result must fit within the 32-bit signed integer range.

## Approach: Iterative Digit Conversion

1. Initialize an index `i`, a boolean variable `isNegative`, and an integer `num`.
2. Skip all leading whitespace characters.
3. Check the sign and update `isNegative` accordingly.
4. Iterate through the string and check whether each character is a digit using its ASCII value.
5. Convert each digit into an integer using `s[i] - '0'`.
6. Construct the number using `num = num * 10 + digit`.
7. Check integer overflow before updating the number.
8. Return the number with the appropriate sign.

## Complexity Analysis

- **Time Complexity:** O(n) – Each character is processed at most once.
- **Space Complexity:** O(1) – Only a constant number of variables are used.

## Status

Solved – Iterative approach with sign handling and integer overflow checking.