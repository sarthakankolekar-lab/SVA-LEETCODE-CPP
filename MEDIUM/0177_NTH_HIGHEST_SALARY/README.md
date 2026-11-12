# 177. Nth Highest Salary

**Difficulty:** Medium  
**Platform:** LeetCode  
**Topic:** SQL / PL-SQL / Subqueries

## Problem Statement

Write a function `getNthHighestSalary(N)` to find the Nth highest **distinct salary** from the Employee table.

If there are fewer than N distinct salaries, return `NULL`.

### Table: Employee

| Column | Type |
|---|---|
| id | int |
| salary | int |

- `id` is the primary key.
- Each row contains an employee's salary.

## Examples

**Example 1**

Input:

| id | salary |
|---|---:|
| 1 | 100 |
| 2 | 200 |
| 3 | 300 |

N = 2

Output: `200`

**Example 2**

Input:

| id | salary |
|---|---:|
| 1 | 100 |

N = 2

Output: `NULL`

## Approach: Correlated Subquery

1. Consider each salary from the Employee table using alias `E1`.
2. Use a correlated subquery to count the number of distinct salaries greater than the current salary.
3. If the count equals `N - 1`, the current salary is the Nth highest distinct salary.
4. Use `MAX(SALARY)` to obtain the required salary.
5. If no matching salary exists, `MAX()` returns `NULL`.

### Example Walkthrough

Suppose the salaries are:

`100, 200, 300`

For N = 2:

| Current Salary | Higher Distinct Salaries | Count |
|---:|---|---:|
| 100 | 200, 300 | 2 |
| 200 | 300 | 1 |
| 300 | None | 0 |

Since N - 1 = 1, the matching salary is **200**.

## Complexity Analysis

- **Time Complexity:** O(n²) in the worst case, depending on the database execution plan.
- **Space Complexity:** O(1) auxiliary space at the query level.

## Key Concepts Learned

- Correlated Subqueries
- COUNT(DISTINCT)
- MAX() Aggregate Function
- Finding Nth Highest Distinct Values
- Handling NULL Results

**Status:** Solved