# 1. Game Play Analysis I

**Difficulty:** Easy  
**Topic:** Database / SQL  
**LeetCode:** [1. Game Play Analysis I](https://leetcode.com/problems/game-play-analysis-i/)

## Problem Statement
Find the first login date for each player in the `Activity` table.

Return the `player_id` and its corresponding first login date as `first_login`.

## Table Structure
**Activity**

| Column | Type |
|---|---|
| player_id | int |
| device_id | int |
| event_date | date |
| games_played | int |

**Primary Key:** (`player_id`, `event_date`)

## Example

**Input:**
```text
Activity
+-----------+-----------+------------+--------------+
| player_id | device_id | event_date | games_played |
+-----------+-----------+------------+--------------+
| 1         | 2         | 2016-03-01 | 5            |
| 1         | 2         | 2016-05-02 | 6            |
| 2         | 3         | 2017-06-25 | 1            |
| 3         | 1         | 2016-03-02 | 0            |
| 3         | 4         | 2018-07-03 | 5            |
+-----------+-----------+------------+--------------+
```

**Output:**
```text
+-----------+-------------+
| player_id | first_login |
+-----------+-------------+
| 1         | 2016-03-01  |
| 2         | 2017-06-25  |
| 3         | 2016-03-02  |
+-----------+-------------+
```

## Approach
- Group the records using `player_id`.
- Use the `MIN()` aggregate function to find the earliest `event_date` for each player.
- Rename the resulting date column as `first_login`.

## SQL Concepts Used
- GROUP BY
- MIN() Aggregate Function
- Column Aliasing (`AS`)

## Complexity Analysis
- **Time Complexity:** O(n) conceptually for processing all records; actual performance depends on database execution and indexing.
- **Space Complexity:** O(k) for grouping results, where k is the number of distinct players.

## Status
**Solved**