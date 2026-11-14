# 181. Employees Earning More Than Their Managers

**Difficulty:** Easy  
**Topic:** SQL  
**LeetCode:** [181. Employees Earning More Than Their Managers](https://leetcode.com/problems/employees-earning-more-than-their-managers/)

## Problem Statement
Write a SQL query to find the employees who earn more than their respective managers.

Return the employee names in any order.

## Table: Employee

| Column | Type |
|---|---|
| id | int |
| name | varchar |
| salary | int |
| managerId | int |

## Approach: Self Join

- Use a **Self Join** because employee and manager information is stored in the same table.
- Create two aliases:
  - `E` represents the employee.
  - `M` represents the manager.
- Join both records using `E.managerId = M.id`.
- Compare their salaries using `E.salary > M.salary`.
- Return the employee's name.

## SQL Concepts Used
- Self Join
- Table Aliases
- INNER JOIN
- WHERE Clause
- Salary Comparison

## Complexity Analysis

- **Time Complexity:** O(N²) in the worst case without an index on the join column.
- **Space Complexity:** O(1) auxiliary space, excluding the result and database execution overhead.

## Status
Solved