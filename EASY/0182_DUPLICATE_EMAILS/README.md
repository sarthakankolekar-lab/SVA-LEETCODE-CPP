# 182. Duplicate Emails

**LeetCode Problem:** [182. Duplicate Emails](https://leetcode.com/problems/duplicate-emails/)

**Difficulty:** Easy

**Topic:** SQL – GROUP BY, HAVING, Aggregate Functions

## Problem Statement
Write a SQL query to find all email addresses that appear more than once in the `Person` table.

Each email must be reported only once.

## Table Structure

**Table: Person**

| Column | Type |
|---|---|
| id | INT |
| email | VARCHAR |

- `id` is the primary key.
- Each row contains an email address.
- Email values are not NULL.

## Example

**Input:**

| id | email |
|---|---|
| 1 | a@b.com |
| 2 | c@d.com |
| 3 | a@b.com |

**Output:**

| Email |
|---|
| a@b.com |

**Explanation:**

The email `a@b.com` appears twice in the table, so it is returned as a duplicate email.

## Approach

1. Use `GROUP BY Email` to group rows having the same email address.
2. Use `COUNT(*)` to count the number of occurrences in each group.
3. Use `HAVING COUNT(*) > 1` to filter groups containing more than one occurrence.
4. Return only the duplicate email addresses.

## SQL Concepts Used

- **GROUP BY:** Groups rows with the same email address.
- **COUNT(*):** Counts the number of rows in each group.
- **HAVING:** Filters grouped results based on an aggregate condition.

## Complexity Analysis

- **Time Complexity:** O(n) — Conceptually, all rows must be processed to group and count email occurrences. Actual database performance depends on the execution plan and indexing.
- **Space Complexity:** O(n) — Grouping may require additional storage for distinct email groups.

## Status

**Solved**