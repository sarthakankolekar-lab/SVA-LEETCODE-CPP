
# 6. Zigzag Conversion

- **LeetCode:** [6. Zigzag Conversion](https://leetcode.com/problems/zigzag-conversion/)
- **Difficulty:** Medium
- **Topic:** String, Array
- **Status:** Solved (Accepted)

## Problem Statement

Given a string `s` and an integer `numRows`, arrange the characters of the string in a zigzag pattern across the given number of rows.

After arranging the characters, read the pattern row by row and return the converted string.

Implement the function:

```cpp
string convert(string s, int numRows);
```

## Examples

### Example 1

**Input:**
```text
s = "PAYPALISHIRING"
numRows = 3
```

**Zigzag Pattern:**
```text
P   A   H   N
A P L S I I G
Y   I   R
```

**Output:**
```text
PAHNAPLSIIGYIR
```

### Example 2

**Input:**
```text
s = "PAYPALISHIRING"
numRows = 4
```

**Zigzag Pattern:**
```text
P     I    N
A   L S  I G
Y A   H R
P     I
```

**Output:**
```text
PINALSIGYAHRPI
```

### Example 3

**Input:**
```text
s = "A"
numRows = 1
```

**Output:**
```text
A
```

## Constraints

- `1 <= s.length <= 1000`
- `s` consists of English letters (lower-case and upper-case), `','` and `'.'`.
- `1 <= numRows <= 1000`

## Approach: Row-wise String Construction

1. If `numRows == 1`, return the original string because no zigzag conversion is needed.
2. Create a vector of strings, where each string represents one row.
3. Initially, insert characters from the first row to the last row (downward movement).
4. After reaching the last row, move upward diagonally by inserting characters into rows from `numRows - 2` to `0`.
5. Once the first row is reached, change direction and move downward again from row `1` to `numRows - 1`.
6. Repeat the upward and downward movements until all characters are processed.
7. Combine all row strings in order and return the final converted string.

## Complexity Analysis

- **Time Complexity:** O(n + numRows), where n is the length of the input string. Each character is processed once, and the row strings are initialized and combined.
- **Space Complexity:** O(n + numRows), for storing the row strings in the vector.

## Key Concepts

- Vector of strings
- String concatenation
- Alternating traversal
- Direction-based character placement

## Status

**Accepted on LeetCode.**
