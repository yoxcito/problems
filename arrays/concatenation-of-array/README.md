# Concatenation of Array

* LeetCode: 1929
* Difficulty: Easy
* Pattern: Array Concatenation

## Problem

Given an integer array `nums` of length `n`, return an array `ans` of length `2n` formed by concatenating `nums` with itself.

## Approach

Direct copying or built-in concatenation.

1. Allocate `ans` with length `2 * n` (or start with a copy of `nums`).
2. For each index `i` from `0` to `n - 1`, set `ans[i] = nums[i]` and `ans[i + n] = nums[i]`.
3. Return `ans`.

## Complexity

* Time: O(n)
* Space: O(n) (O(2n) for the output array; O(1) auxiliary if output space is excluded)

## Key Insight

Every element appears twice at fixed offset `n`, so a single pass or `nums + nums` produces the result without extra sorting or nesting.

## Mistakes to Avoid

* Off-by-one errors in the loop bound or `i + n` index.
* Mutating `nums` in place when a new `2n` array is required.
* Forgetting to account for output-array memory in space complexity.

## Revision

* [x] Solved independently
* [x] Can explain approach
* [x] Can implement without hints
* [ ] Revisited after 1 week