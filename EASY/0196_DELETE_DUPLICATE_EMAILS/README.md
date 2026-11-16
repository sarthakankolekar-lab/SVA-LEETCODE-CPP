# 196. Delete Duplicate Emails

- **Platform:** LeetCode
- **Difficulty:** Easy
- **Topic:** Database, SQL, Self Join
- **Problem Link:** https://leetcode.com/problems/delete-duplicate-emails/
- **Status:** Solved

## Problem Statement

Delete all duplicate emails from the `Person` table while keeping only one row for each unique email. The row with the smallest `id` must be retained.

## Approach

1. Use a **Self JOIN** to compare the `Person` table with itself.
2. Match rows having the same email using `P1.email = P2.email`.
3. Use `P1.id > P2.id` to identify rows having a greater ID.
4. Use a subquery to retrieve the IDs of duplicate rows.
5. Delete those rows using `DELETE WHERE ID IN`.
6. The row with the smallest ID for each email remains.

## SQL Concepts Used

- DELETE Statement
- INNER JOIN
- Self Join
- Subquery
- IN Operator
- Comparison Operator (`>`)

## Complexity Analysis

- **Time Complexity:** Depends on the database execution plan and indexes; a self-join can require up to O(n²) comparisons without suitable optimization.
- **Space Complexity:** Depends on the database execution plan and temporary storage requirements.

## Status

Solved
