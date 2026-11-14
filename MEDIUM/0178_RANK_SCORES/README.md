# 178. Rank Scores

- **Platform:** LeetCode
- **Problem Number:** 178
- **Difficulty:** Medium
- **Topic:** SQL
- **Status:** Solved

## Problem Statement

Write a solution to find the rank of each score in the `Scores` table.

The ranking must follow these rules:

1. Scores are ranked from highest to lowest.
2. Equal scores receive the same rank.
3. After a tie, the next rank must be consecutive (no gaps).

Return the result ordered by score in descending order.

## Table Structure

**Table:** `Scores`

| Column | Type |
|---|---|
| id | int |
| score | decimal |

- `id` is the primary key.
- Each row contains a game score.
- Scores have two decimal places.

## Example

**Input:**

| id | score |
|---|---|
| 1 | 3.50 |
| 2 | 3.65 |
| 3 | 4.00 |
| 4 | 3.85 |
| 5 | 4.00 |
| 6 | 3.65 |

**Output:**

| score | rank |
|---|---|
| 4.00 | 1 |
| 4.00 | 1 |
| 3.85 | 2 |
| 3.65 | 3 |
| 3.65 | 3 |
| 3.50 | 4 |

## Approach

- Rank scores in descending order.
- Assign the same rank to duplicate scores.
- Use consecutive ranking without skipping numbers after ties.
- Use SQL's `DENSE_RANK()` window function to achieve this ranking.

## Complexity Analysis

- **Time Complexity:** O(n log n) – Sorting scores for ranking.
- **Space Complexity:** O(n) – Ranking operation may require additional storage.

## Status

Solved