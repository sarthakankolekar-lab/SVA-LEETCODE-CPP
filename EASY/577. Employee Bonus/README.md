# 577. Employee Bonus

**Difficulty:** Easy  
**Topic:** Database / SQL  
**LeetCode:** [577. Employee Bonus](https://leetcode.com/problems/employee-bonus/)

## Problem Statement
Find the name and bonus amount of each employee who satisfies either of the following conditions:
- The employee has a bonus less than 1000.
- The employee does not have any bonus.

Return the employee's `name` and `bonus`.

## Table Structure

**Employee**

| Column | Type |
|---|---|
| empId | int |
| name | varchar |
| supervisor | int |
| salary | int |

**Bonus**

| Column | Type |
|---|---|
| empId | int |
| bonus | int |

## Example

**Input:**

Employee:
```text
+-------+--------+------------+--------+
| empId | name   | supervisor | salary |
+-------+--------+------------+--------+
| 3     | Brad   | null       | 4000   |
| 1     | John   | 3          | 1000   |
| 2     | Dan    | 3          | 2000   |
| 4     | Thomas | 3          | 4000   |
+-------+--------+------------+--------+
```

Bonus:
```text
+-------+-------+
| empId | bonus |
+-------+-------+
| 2     | 500   |
| 4     | 2000  |
+-------+-------+
```

**Output:**
```text
+------+-------+
| name | bonus |
+------+-------+
| Brad | null  |
| John | null  |
| Dan  | 500   |
+------+-------+
```

## Approach
- Use a `LEFT JOIN` to combine the `Employee` and `Bonus` tables using `empId`.
- A `LEFT JOIN` keeps all employees, even if they do not have a matching bonus record.
- Use the `WHERE` condition to select employees whose bonus is less than 1000 or whose bonus is `NULL`.
- Return the employee's name and bonus amount.

## SQL Concepts Used
- LEFT JOIN
- ON Condition
- WHERE Clause
- OR Operator
- IS NULL

## Complexity Analysis
- **Time Complexity:** O(n + m) conceptually for processing both tables; actual performance depends on indexing and query execution.
- **Space Complexity:** Depends on the database execution plan and join implementation.

## Status
**Solved**