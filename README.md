# LeetCode Solutions

C++ solutions to coding problems, grouped by topic. Each file starts with its time and space complexity.

**45 problems solved** — Binary Search: 17 · Binary Search on Answer: 9 · Matrix: 4 · Arrays: 5 · Sorting: 3 · Strings: 6 · Math: 1

## Binary Search (17)

| Problem | Approach | Time | Space | Solution |
|---|---|---|---|---|
| [Binary Search](https://leetcode.com/problems/binary-search/) | Classic halving search on a sorted array | O(log n) | O(1) | [binary-search.cpp](binary-search/binary-search.cpp) |
| Lower Bound *(URL to confirm)* | First index with value >= x via binary search | O(log n) | O(1) | [lower-bound.cpp](binary-search/lower-bound.cpp) |
| Upper Bound *(URL to confirm)* | First index with value > x via binary search | O(log n) | O(1) | [upper-bound.cpp](binary-search/upper-bound.cpp) |
| [Search Insert Position](https://leetcode.com/problems/search-insert-position/) | Binary search tracking the insertion point | O(log n) | O(1) | [search-insert-position.cpp](binary-search/search-insert-position.cpp) |
| [First and Last Occurrence](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/) | Two binary searches for the leftmost and rightmost target | O(log n) | O(1) | [first-and-last-occurrence.cpp](binary-search/first-and-last-occurrence.cpp) |
| Count Occurrences in a Sorted Array *(URL to confirm)* | First/last occurrence binary searches; count = last - first + 1 | O(log n) | O(1) | [count-occurrences-in-a-sorted-array.cpp](binary-search/count-occurrences-in-a-sorted-array.cpp) |
| Floor and Ceil in Sorted Array *(URL to confirm)* | Separate binary searches for largest <= x and smallest >= x | O(log n) | O(1) | [floor-and-ceil-in-sorted-array.cpp](binary-search/floor-and-ceil-in-sorted-array.cpp) |
| Find Square Root of a Number *(URL to confirm)* | Binary search the largest mid with mid*mid <= n | O(log n) | O(1) | [find-square-root-of-a-number.cpp](binary-search/find-square-root-of-a-number.cpp) |
| Find Nth Root of a Number *(URL to confirm)* | Binary search the root, checking mid^N by repeated multiplication | O(N log M) | O(1) | [find-nth-root-of-a-number.cpp](binary-search/find-nth-root-of-a-number.cpp) |
| [Find Peak Element](https://leetcode.com/problems/find-peak-element/) | Binary search moving toward the rising neighbour | O(log n) | O(1) | [find-peak-element.cpp](binary-search/find-peak-element.cpp) |
| [Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) | Identify the sorted half each step and check if target lies in it | O(log n) | O(1) | [search-in-rotated-sorted-array.cpp](binary-search/search-in-rotated-sorted-array.cpp) |
| [Search in Rotated Sorted Array II](https://leetcode.com/problems/search-in-rotated-sorted-array-ii/) | Rotated search; shrink both ends when duplicates hide the sorted half | O(log n) average, O(n) worst case | O(1) | [search-in-rotated-sorted-array-ii.cpp](binary-search/search-in-rotated-sorted-array-ii.cpp) |
| [Find Minimum in Rotated Sorted Array](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/) | Binary search discarding the sorted half, tracking the minimum seen | O(log n) | O(1) | [find-minimum-in-rotated-sorted-array.cpp](binary-search/find-minimum-in-rotated-sorted-array.cpp) |
| [Single Element in a Sorted Array](https://leetcode.com/problems/single-element-in-a-sorted-array/) | Binary search using pair parity to locate the unpaired element | O(log n) | O(1) | [single-element-in-sorted-array.cpp](binary-search/single-element-in-sorted-array.cpp) |
| [Kth Missing Positive Number](https://leetcode.com/problems/kth-missing-positive-number/) | Binary search on missing count arr[mid] - (mid + 1) | O(log n) | O(1) | [kth-missing-positive-number.cpp](binary-search/kth-missing-positive-number.cpp) |
| [Median of Two Sorted Arrays](https://leetcode.com/problems/median-of-two-sorted-arrays/) | Binary search the partition of the smaller array | O(log(min(n, m))) | O(1) | [median-of-two-sorted-arrays.cpp](binary-search/median-of-two-sorted-arrays.cpp) |
| Kth Element of Two Sorted Arrays *(URL to confirm)* | Binary search how many of the k elements come from the first array | O(log(min(n, m))) | O(1) | [kth-element-of-2-sorted-arrays.cpp](binary-search/kth-element-of-2-sorted-arrays.cpp) |

## Binary Search on Answer (9)

| Problem | Approach | Time | Space | Solution |
|---|---|---|---|---|
| Aggressive Cows *(URL to confirm)* | Sort stalls, binary search the minimum distance, greedily place cows to check | O(n log n + n log D) | O(1) | [aggressive-cows.cpp](binary-search-on-answer/aggressive-cows.cpp) |
| Book Allocation Problem *(URL to confirm)* | Binary search max pages per student; greedy check counts students needed | O(n log S) | O(1) | [book-allocation-problem.cpp](binary-search-on-answer/book-allocation-problem.cpp) |
| [Capacity To Ship Packages Within D Days](https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/) | Binary search ship capacity; greedy check counts days needed | O(n log S) | O(1) | [capacity-to-ship-packages-within-d-days.cpp](binary-search-on-answer/capacity-to-ship-packages-within-d-days.cpp) |
| [Find the Smallest Divisor Given a Threshold](https://leetcode.com/problems/find-the-smallest-divisor-given-a-threshold/) | Binary search divisor; check sums ceil(nums[i] / x) | O(n log(max)) | O(1) | [find-the-smallest-divisor.cpp](binary-search-on-answer/find-the-smallest-divisor.cpp) |
| [Koko Eating Bananas](https://leetcode.com/problems/koko-eating-bananas/) | Binary search eating speed; check sums ceil(piles[i] / x) hours | O(n log(max)) | O(1) | [koko-eating-bananas.cpp](binary-search-on-answer/koko-eating-bananas.cpp) |
| [Minimum Number of Days to Make m Bouquets](https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/) | Binary search the day; check counts adjacent bloomed runs of size k | O(n log(max)) | O(1) | [minimum-number-of-days-to-make-m-bouquets.cpp](binary-search-on-answer/minimum-number-of-days-to-make-m-bouquets.cpp) |
| [Split Array Largest Sum](https://leetcode.com/problems/split-array-largest-sum/) | Binary search the largest subarray sum; greedy check counts splits | O(n log S) | O(1) | [split-array-largest-sum.cpp](binary-search-on-answer/split-array-largest-sum.cpp) |
| [Minimize Max Distance to Gas Station](https://www.geeksforgeeks.org/problems/minimize-max-distance-to-gas-station/1) | Binary search the max gap (double, 1e-6 precision); check counts stations needed | O(n log(maxGap / 1e-6)) | O(1) | [minimize-max-distance-to-gas-station.cpp](binary-search-on-answer/minimize-max-distance-to-gas-station.cpp) |
| Median in a Row-wise Sorted Matrix *(URL to confirm)* | Binary search the value; count elements <= mid per row with binary search | O(n log m log(range)) | O(1) | [median-in-a-row-wise-sorted-matrix.cpp](binary-search-on-answer/median-in-a-row-wise-sorted-matrix.cpp) |

## Matrix (4)

| Problem | Approach | Time | Space | Solution |
|---|---|---|---|---|
| [Search a 2D Matrix](https://leetcode.com/problems/search-a-2d-matrix/) | Binary search the flattened index, mapping mid to (mid/m, mid%m) | O(log(n * m)) | O(1) | [search-a-2d-matrix.cpp](matrix/search-a-2d-matrix.cpp) |
| [Search a 2D Matrix II](https://leetcode.com/problems/search-a-2d-matrix-ii/) | Staircase walk from the top-right corner | O(n + m) | O(1) | [search-a-2d-matrix-ii.cpp](matrix/search-a-2d-matrix-ii.cpp) |
| [Find a Peak Element II](https://leetcode.com/problems/find-a-peak-element-ii/) | Binary search rows; take the row maximum and move toward the bigger vertical neighbour | O(m log n) | O(1) | [find-peak-element-ii.cpp](matrix/find-peak-element-ii.cpp) |
| Row with Max 1s *(URL to confirm)* | Per row, binary search the first 1 to count ones | O(n log m) | O(1) | [find-row-with-maximum-1s.cpp](matrix/find-row-with-maximum-1s.cpp) |

## Arrays (5)

| Problem | Approach | Time | Space | Solution |
|---|---|---|---|---|
| [Longest Consecutive Sequence](https://leetcode.com/problems/longest-consecutive-sequence/) | Insert into an ordered set, then scan for consecutive runs | O(n log n) | O(n) | [longest-consecutive-sequence.cpp](arrays/longest-consecutive-sequence.cpp) |
| [Maximum Product Subarray](https://leetcode.com/problems/maximum-product-subarray/) | Track prefix and suffix products, resetting at zeros | O(n) | O(1) | [maximum-product-subarray.cpp](arrays/maximum-product-subarray.cpp) |
| Largest Subarray with 0 Sum *(URL to confirm)* | Prefix sums with a hash map of first occurrence | O(n) average | O(n) | [maximum-length-with-sum-0.cpp](arrays/maximum-length-with-sum-0.cpp) |
| Find the Repeating and Missing Number *(URL to confirm)* | Sum difference + XOR difference, disambiguated with a frequency array | O(n) | O(n) | [find-the-repeating-and-missing-number.cpp](arrays/find-the-repeating-and-missing-number.cpp) |
| [Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array/) | Two pointers filling nums1 from the back | O(m + n) | O(1) | [merge-sorted-array.cpp](arrays/merge-sorted-array.cpp) |

## Sorting (3)

| Problem | Approach | Time | Space | Solution |
|---|---|---|---|---|
| [Sort an Array (Merge Sort)](https://leetcode.com/problems/sort-an-array/) | Recursive divide and merge with a temporary vector | O(n log n) | O(n) | [merge-sort.cpp](sorting/merge-sort.cpp) |
| Count Inversions *(URL to confirm)* | Merge sort counting cross inversions during merge | O(n log n) | O(n) | [count-inversions.cpp](sorting/count-inversions.cpp) |
| [Reverse Pairs](https://leetcode.com/problems/reverse-pairs/) | Merge sort; two-pointer count of nums[left] > 2 * nums[right] before merging | O(n log n) | O(n) | [reverse-pairs.cpp](sorting/reverse-pairs.cpp) |

## Strings (6)

| Problem | Approach | Time | Space | Solution |
|---|---|---|---|---|
| [Longest Palindromic Substring](https://leetcode.com/problems/longest-palindromic-substring/) | Expand around every centre (odd and even) | O(n^2) | O(1) | [longest-palindromic-substring.cpp](strings/longest-palindromic-substring.cpp) |
| [Maximum Nesting Depth of the Parentheses](https://leetcode.com/problems/maximum-nesting-depth-of-the-parentheses/) | Single scan tracking current and maximum depth | O(n) | O(1) | [maximum-nesting-depth-of-the-parentheses.cpp](strings/maximum-nesting-depth-of-the-parentheses.cpp) |
| [Remove Outermost Parentheses](https://leetcode.com/problems/remove-outermost-parentheses/) | Depth counter; keep characters strictly inside the outermost pair | O(n) | O(n) | [remove-outermost-parentheses.cpp](strings/remove-outermost-parentheses.cpp) |
| [Roman to Integer](https://leetcode.com/problems/roman-to-integer/) | Single scan handling the six subtractive pairs | O(n) | O(1) | [roman-to-integer.cpp](strings/roman-to-integer.cpp) |
| [String to Integer (atoi)](https://leetcode.com/problems/string-to-integer-atoi/) | Skip spaces, read sign, accumulate digits with overflow clamping | O(n) | O(1) | [string-to-integer-atoi.cpp](strings/string-to-integer-atoi.cpp) |
| [Sum of Beauty of All Substrings](https://leetcode.com/problems/sum-of-beauty-of-all-substrings/) | For each start, extend with a 26-letter frequency array and add max - min | O(n^2) | O(1) | [sum-of-beauty-of-all-substrings.cpp](strings/sum-of-beauty-of-all-substrings.cpp) |

## Math (1)

| Problem | Approach | Time | Space | Solution |
|---|---|---|---|---|
| [Pow(x, n)](https://leetcode.com/problems/powx-n/) | Delegates to std::pow, reciprocating for negative exponents | O(1) library call | O(1) | [pow-x-n.cpp](math/pow-x-n.cpp) |
