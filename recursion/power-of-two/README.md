# Power of Two

* LeetCode: 231
* Difficulty: Easy
* Pattern: Bit Manipulation / Math

## Problem

Given an integer `n`, return `true` if `n` is a power of two (`n == 2^x` for some integer `x`), otherwise `false`.

## Complexity

* Time: O(1) (bit trick `n > 0 and (n & (n - 1)) == 0`) / O(log n) (repeated division by 2)
* Space: O(1)

## Revision

* [x] Solved independently
* [x] Can explain approach
* [x] Can implement without hints
* [ ] Revisited after 1 week