# 197. Rising Temperature

**Difficulty:** Easy  
**Topic:** Database / SQL  
**LeetCode:** [197. Rising Temperature](https://leetcode.com/problems/rising-temperature/)

## Problem Statement
Find the `id` of all records in the `Weather` table where the temperature is higher than the temperature recorded on the previous calendar day (yesterday).

## Table Structure
**Weather**

| Column | Type |
|---|---|
| id | int |
| recordDate | date |
| temperature | int |

## Example

**Input:**
```text
Weather
+----+------------+-------------+
| id | recordDate | temperature |
+----+------------+-------------+
| 1  | 2015-01-01 | 10          |
| 2  | 2015-01-02 | 25          |
| 3  | 2015-01-03 | 20          |
| 4  | 2015-01-04 | 30          |
+----+------------+-------------+
```

**Output:**
```text
+----+
| id |
+----+
| 2  |
| 4  |
+----+
```

## Approach
- Use a self join on the `Weather` table.
- Compare each day's temperature with the previous day's temperature.
- Match dates using the `DATE_SUB()` function to ensure the dates are exactly one calendar day apart.
- Select the current day's `id` where its temperature is higher.

## SQL Concepts Used
- Self Join
- INNER JOIN
- DATE_SUB()
- WHERE condition

## Complexity Analysis
- **Time Complexity:** O(n²) in the general case for an unindexed self-join; actual performance depends on database indexing and query optimization.
- **Space Complexity:** Depends on the database execution plan.

## Status
**Solved** 