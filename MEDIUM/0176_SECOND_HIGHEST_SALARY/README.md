# 176. Second Highest Salary

**Difficulty:** Medium  
**Topics:** Database, SQL, Subquery, Aggregate Functions  
**Platform:** LeetCode

## Problem Statement

Write a SQL query to find the **second-highest distinct salary** from the `Employee` table.

If the second-highest salary does not exist, return `NULL`.

## Example 1

**Input:**

| id | salary |
|---|---:|
| 1 | 100 |
| 2 | 200 |
| 3 | 300 |

**Output:**

| SecondHighestSalary |
|---:|
| 200 |

**Explanation:** The highest salary is 300, and the second-highest distinct salary is 200.

## Example 2

**Input:**

| id | salary |
|---|---:|
| 1 | 100 |

**Output:**

| SecondHighestSalary |
|---|
| NULL |

**Explanation:** There is only one distinct salary, so the second-highest salary does not exist.

## Approach: Correlated Subquery with COUNT(DISTINCT)

1. Use the outer query (`E1`) to consider each employee's salary.
2. Use a correlated subquery (`E2`) to count the number of distinct salaries greater than the current salary.
3. If the count is exactly `1`, the current salary is the second-highest distinct salary.
4. Use `MAX()` to return a single row.
5. If no second-highest salary exists, `MAX()` returns `NULL`.

## SQL Solution

```sql
SELECT MAX(SALARY) AS SECONDHIGHESTSALARY
FROM EMPLOYEE E1
WHERE (
    SELECT COUNT(DISTINCT SALARY)
    FROM EMPLOYEE E2
    WHERE E2.SALARY > E1.SALARY
) = 1;
```

## Dry Run

**Input salaries:** 100, 200, 300

| E1.SALARY | Salaries greater than E1 | COUNT(DISTINCT) | Condition |
|---:|---|---:|---|
| 100 | 200, 300 | 2 | FALSE |
| 200 | 300 | 1 | TRUE |
| 300 | None | 0 | FALSE |

Only `200` satisfies the condition.

Therefore, `MAX(200)` returns `200`.

## Complexity Analysis

- **Time Complexity:** Approximately O(n²) in a straightforward execution model, depending on database optimization and indexing.
- **Space Complexity:** Depends on the database execution plan.

## Key Concepts Learned

- `DISTINCT` eliminates duplicate salary values.
- `COUNT(DISTINCT)` counts unique salaries.
- A correlated subquery references the outer query's column.
- `MAX()` returns `NULL` when no matching values exist.
- Aggregate functions help ensure the required single-row output.

**Status:** Solved ✅