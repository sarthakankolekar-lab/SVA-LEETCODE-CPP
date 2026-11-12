# LeetCode 2: Add Two Numbers

🔗 **Problem:** [Add Two Numbers – LeetCode](https://leetcode.com/problems/add-two-numbers/)

**Difficulty:** Medium  
**Language:** C++  
**Topic:** Linked List, Math, Two Pointers

## Problem Statement

You are given two non-empty linked lists representing two non-negative integers. The digits are stored in reverse order, and each node contains a single digit.

Add the two numbers and return their sum as a linked list.

## Approach: Simulation Using Linked Lists

1. Initialize two pointers `temp1` and `temp2` to traverse both linked lists.
2. Initialize `carry = 0` to store the carry from addition.
3. Extract digits from both lists.
4. If one list ends, consider its digit as `0`.
5. Calculate `sum = n1 + n2 + carry`.
6. If the sum is greater than or equal to 10, update the carry to `1` and subtract 10 from the sum.
7. Create a new node containing the resulting digit.
8. Continue until both lists are completely traversed.
9. If a carry remains, create one final node.

## Example

**Input:**
```text
l1 = [2,4,3]
l2 = [5,6,4]
```

**Calculation:**
```text
342 + 465 = 807
```

**Output:**
```text
[7,0,8]
```

## Complexity Analysis

- **Time Complexity:** O(max(m, n)) – Each linked list is traversed once.
- **Space Complexity:** O(max(m, n)) – A new linked list is created to store the result.

## Key Concepts Learned

- Singly Linked Lists
- Pointer Traversal
- Dynamic Memory Allocation
- Carry Handling
- Mathematical Simulation
- Handling Unequal Linked List Lengths

## Edge Cases

- Both linked lists contain only zero.
- Both numbers have the same length.
- Linked lists have different lengths.
- Addition produces a final carry.
- All digits are 9.

**Status:** ✅ Solved and Accepted