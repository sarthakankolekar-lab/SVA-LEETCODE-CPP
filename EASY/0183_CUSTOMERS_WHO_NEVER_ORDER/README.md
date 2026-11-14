# 183. Customers Who Never Order

**LeetCode Problem:** [183. Customers Who Never Order](https://leetcode.com/problems/customers-who-never-order/)

**Difficulty:** Easy

**Topic:** SQL, LEFT JOIN, NULL

**Status:** Solved

---

## Problem Statement

Write a SQL query to find all customers who have never placed an order.

Return the result with a column named `Customers`. The result can be returned in any order.

## Tables

**Customers**

| Column | Type |
|---|---|
| id | int |
| name | varchar |

**Orders**

| Column | Type |
|---|---|
| id | int |
| customerId | int |

## Example

**Input:**

Customers:

| id | name |
|---|---|
| 1 | Joe |
| 2 | Henry |
| 3 | Sam |
| 4 | Max |

Orders:

| id | customerId |
|---|---|
| 1 | 3 |
| 2 | 1 |

**Output:**

| Customers |
|---|
| Henry |
| Max |

## Approach: LEFT JOIN + IS NULL

1. Use `LEFT JOIN` to combine the `Customers` table with the `Orders` table.
2. Match customers with their orders using `O.customerId = C.id`.
3. `LEFT JOIN` keeps all customers, even if they have no matching order.
4. Customers without orders will have `NULL` values in the `Orders` columns.
5. Use `WHERE O.customerId IS NULL` to filter only customers who never placed an order.

## SQL Concepts Used

- **LEFT JOIN:** Returns all records from the left table and matching records from the right table.
- **IS NULL:** Checks whether a column contains a NULL value.
- **Column Alias:** Renames the output column using `AS CUSTOMERS`.

## Complexity Analysis

Let:
- `N` = Number of rows in the Customers table.
- `M` = Number of rows in the Orders table.

- **Time Complexity:** Depends on the database execution plan and available indexes; typically \(O(N+M)\) with a hash join.
- **Space Complexity:** Depends on the join strategy; a hash join may require \(O(M)\) auxiliary space.

---