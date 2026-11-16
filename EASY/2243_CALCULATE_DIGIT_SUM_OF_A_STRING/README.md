
# 2243. Calculate Digit Sum of a String

- **Difficulty:** Easy
- **Topic:** String
- **LeetCode:** https://leetcode.com/problems/calculate-digit-sum-of-a-string/
- **Status:** In Progress

## Problem Statement

You are given a string `s` consisting of digits and an integer `k`.

While the length of `s` is greater than `k`:

1. Divide the string into consecutive groups of size `k`.
2. The last group can contain fewer than `k` characters.
3. Calculate the sum of digits in each group.
4. Convert each sum into a string.
5. Merge all group results to form a new string.

Repeat until the length of the string is less than or equal to `k`.

Return the final string.

## Examples

### Example 1
**Input:**
- s = "11111222223"
- k = 3

**Output:**
- "135"

**Explanation:**
- First round: "111" → 3, "112" → 4, "222" → 6, "23" → 5
- New string: "3465"
- Second round: "346" → 13, "5" → 5
- Final string: "135"

### Example 2
**Input:**
- s = "00000000"
- k = 3

**Output:**
- "000"

**Explanation:**
- Groups: "000", "000", "00"
- Each group has digit sum 0.
- Final string: "000"

## Approach: Simulation

1. Use a `while` loop that continues while `s.length() > k`.
2. Create a temporary string `temp` to store the new string.
3. Traverse the original string using a `for` loop.
4. Calculate the digit sum using `sum`.
5. Use `count` to track the number of digits in the current group.
6. When `count == k`, append the sum to `temp` using `to_string()`.
7. After traversal, process the remaining group if `count > 0`.
8. Assign `temp` back to `s`.
9. Return `s` when its length becomes less than or equal to `k`.

## Complexity Analysis

- **Time Complexity:** O(n log n) approximately, where n is the initial string length.
- **Space Complexity:** O(n) for the temporary string.

## Key Concepts

- String Traversal
- While Loop
- Digit Sum
- Simulation
- String Conversion using `to_string()`
