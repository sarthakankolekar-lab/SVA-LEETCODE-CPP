
# 20. Valid Parentheses

**Difficulty:** Easy  
**Topic:** Stack, String

## Problem
Given a string `s` containing only the characters `(`, `)`, `{`, `}`, `[` and `]`, determine whether the input string is valid.

A string is valid if:
- Every opening bracket is closed by the same type of bracket.
- Brackets are closed in the correct order.
- Every closing bracket has a corresponding opening bracket.

## Approach: Stack

1. Create a stack to store opening brackets.
2. Traverse the string character by character.
3. If the character is an opening bracket, push it onto the stack.
4. If it is a closing bracket:
   - Check whether the stack is empty. If yes, return `false`.
   - Compare the closing bracket with the top opening bracket.
   - If they match, pop the top element.
   - Otherwise, return `false`.
5. After traversing the string, check whether the stack is empty.
6. If empty, return `true`; otherwise, return `false`.

## Complexity Analysis

- **Time Complexity:** O(n) – Each character is processed once.
- **Space Complexity:** O(n) – In the worst case, all characters can be opening brackets.

## Status
Solved
