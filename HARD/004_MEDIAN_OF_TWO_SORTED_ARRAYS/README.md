# 4. Median of Two Sorted Arrays

**LeetCode:** [4. Median of Two Sorted Arrays](https://leetcode.com/problems/median-of-two-sorted-arrays/)  
**Difficulty:** Hard  
**Topic:** Array, Two Pointers, Binary Search  
**Status:** Solved (Brute Force Approach)

## Problem Statement

Given two sorted arrays `nums1` and `nums2` of sizes `m` and `n`, return the median of the two sorted arrays.

The overall run time complexity should be `O(log(m+n))`.

## Examples

**Example 1:**
- Input: `nums1 = [1,3]`, `nums2 = [2]`
- Output: `2.00000`
- Explanation: Merged array = `[1,2,3]`. Median = `2`.

**Example 2:**
- Input: `nums1 = [1,2]`, `nums2 = [3,4]`
- Output: `2.50000`
- Explanation: Merged array = `[1,2,3,4]`. Median = `(2+3)/2 = 2.5`.

## Constraints

- `nums1.length == m`
- `nums2.length == n`
- `0 <= m <= 1000`
- `0 <= n <= 1000`
- `1 <= m + n <= 2000`
- `-10^6 <= nums1[i], nums2[i] <= 10^6`

## Approach: Two-Pointer Merging

1. Create an empty vector named `merged`.
2. Initialize two pointers `i = 0` and `j = 0` for the two arrays.
3. Compare the current elements of both arrays.
4. Insert the smaller element into the merged vector and increment its pointer.
5. If one array is exhausted, insert all remaining elements from the other array.
6. Calculate the median based on the total number of elements.

### Median Calculation

- **Odd length:** Return the middle element at index `(size - 1) / 2`.
- **Even length:** Return the average of the two middle elements.

## Complexity Analysis

Let `m` and `n` be the sizes of the two arrays.

- **Time Complexity:** `O(m + n)` — Each element is processed exactly once.
- **Space Complexity:** `O(m + n)` — A separate merged vector stores all elements.

## Limitation

This approach produces the correct median but does not satisfy the problem's required `O(log(m+n))` time complexity.

The optimal approach uses Binary Search and partitioning to achieve logarithmic time complexity.

## Solution Status

- [x] Brute Force / Two-Pointer Approach
- [ ] Optimal Binary Search Approach