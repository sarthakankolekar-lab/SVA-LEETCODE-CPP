# 180. Consecutive Numbers

- **LeetCode:** [180. Consecutive Numbers](https://leetcode.com/problems/consecutive-numbers/)
- **Difficulty:** Medium
- **Topics:** Database, Self Join
- **Status:** Solved

## Problem Statement

Find all numbers that appear at least three times consecutively in the `Logs` table.

Return the result table containing the column `ConsecutiveNums`.

## Example

**Input:**

| id | num |
|---|---|
| 1 | 1 |
| 2 | 1 |
| 3 | 1 |
| 4 | 2 |
| 5 | 1 |
| 6 | 2 |
| 7 | 2 |

**Output:**

| ConsecutiveNums |
|---|
| 1 |

**Explanation:**

Number `1` appears three times consecutively (IDs 1, 2, and 3).

## Approach: Self Join

1. Use the `Logs` table three times with aliases `L1`, `L2`, and `L3`.
2. Join `L2` with `L1` where `L2.id = L1.id + 1`.
3. Join `L3` with `L2` where `L3.id = L2.id + 1`.
4. Check that all three `num` values are equal.
5. Use `DISTINCT` to avoid duplicate results.

## Complexity Analysis

- **Time Complexity:** O(N³) worst case for the conceptual three-way combinations before filtering; actual database execution depends on indexes and the query optimizer.
- **Space Complexity:** Depends on the database execution plan and intermediate results.

## Key SQL Concepts Learned

- Self Join
- Multiple table aliases
- INNER JOIN
- ON condition
- DISTINCT
- Consecutive ID comparison