# 175. Combine Two Tables

**Difficulty:** Easy  
**Topic:** SQL, JOIN

## Problem Statement
Write a SQL query to retrieve the first name, last name, city, and state of every person from the `Person` table.

If a person's address is not available in the `Address` table, return `NULL` for the city and state.

## Tables Used

**Person Table**
- `personId` – Unique ID of each person.
- `lastName` – Last name of the person.
- `firstName` – First name of the person.

**Address Table**
- `addressId` – Unique ID of each address.
- `personId` – ID of the person associated with the address.
- `city` – City of the person.
- `state` – State of the person.

## Approach

1. Select `firstName` and `lastName` from the `Person` table.
2. Select `city` and `state` from the `Address` table.
3. Use a `LEFT JOIN` to combine both tables.
4. Match records using `personId`.
5. A `LEFT JOIN` ensures that all records from the `Person` table are included, even if no matching address exists.
6. If no matching address is found, SQL automatically returns `NULL` for the address columns.

## SQL Solution

```sql
SELECT PERSON.FIRSTNAME,
       PERSON.LASTNAME,
       ADDRESS.CITY,
       ADDRESS.STATE
FROM PERSON
LEFT JOIN ADDRESS
ON PERSON.PERSONID = ADDRESS.PERSONID;
```

## Complexity Analysis

- **Time Complexity:** Depends on the database execution plan and indexes. A typical hash join takes O(N + M), where N and M are the number of rows in the two tables.
- **Space Complexity:** Depends on the join algorithm and execution plan.

## Key Concept Learned

**LEFT JOIN:** Returns all records from the left table and matching records from the right table. If no match exists, the right table's columns contain `NULL`.

## Status

Solved ✅