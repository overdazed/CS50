//// MERGE SORT ////

// In merge sort, the idea of the algorithm is to sort smaller arrays
// and then combine those arrays together (merge them) in sorted order.

// Merge sort leverages something called _recursion_, which we'll touch on in more detail in a future video.


// In pseudocode:

// Sort the left half of the array (assuming n > 1)
// Sort the right half of the array (assuming n > 1)
// Merge the two halves together


/// Worst case: O(n log n)
// We have to split n elements up and then recombine them,
// effectively doubling the sorted subarrays as we build them up.
// (combining sorted 1-element arrays into 2-element arrays,
// combining sorted 2-element arrays into 4-element arrays...)

/// Best case: Ω(n log n)
// The array is already perfectly sorted. But we still have to split
// and recombine it back together with this algorithm.
