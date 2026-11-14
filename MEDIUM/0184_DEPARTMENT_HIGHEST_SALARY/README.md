# 184. Department Highest Salary

**Difficulty:** Medium  
**Topic:** SQL, JOIN, GROUP BY, Aggregate Functions, Subqueries

## Problem Statement
Find employees who have the highest salary in each department.

If multiple employees share the highest salary in a department, include all of them.

## Approach: Subquery with JOIN

1. Use an INNER JOIN between `Employee` and `Department` to associate employees with their departments.
2. Use `GROUP BY D.ID` to group employees department-wise.
3. Use `MAX(E.SALARY)` to calculate the highest salary in each department.
4. Join the derived table with the original `Employee` table using department ID.
5. Join the `Department` table again to retrieve department names.
6. Use `WHERE E1.SALARY = M.SALARY` to select only employees earning the maximum salary in their department.

## SQL Concepts Used
- INNER JOIN
- Subquery in FROM clause (Derived Table)
- GROUP BY
- MAX() Aggregate Function
- WHERE Condition

## Complexity Analysis
- **Time Complexity:** Depends on the database execution plan and indexing.
- **Space Complexity:** Depends on the intermediate grouped result.

## Status
Solved