// Array //
// A collection of data
// It is constiguous, the bits are back to back to back

// eg.
// 1, 5, 10, 20, 50, 100, 500

// Search for 50

// Random search
For i from 0 to n-1
    If 50 is behind doors[i]
        Return true
Return false

// when it's in order, then binary search
// either first or last half
// 1. english
If no doors left
    Return false
If 50 is behind the middle door
    Return true
Else If 50 < middle door
    Search left half
Else if 50 > middle door
    Search right half

// 2. other syntax
If no doors left
    Return false
If 50 is behind doors[middle]
    Return true
Else If 50 < doors[middle]
    Search doors[0] through doors[middle - 1]
Else if 50 > doors[middle]
    Search doors[middle + 1] through doors[n - 1]

// 3. transfer to code


// when summing up, the numbers are thrown away,
// eg. O(n/2) becomes O(n) ... further zooming out, the lines become the same
// O(log2n) becomes log n

// O = talking about design of some algorithm

// O(n^2) - quadratic, selection sort, bubble sort
// O(n log n) - merge sort
// O(n) - linear search
// O(log n) - binary search
// O(1) - constant number of steps

Big O represents upper bound (worst case)

Ω represents lower bound (as few as this many steps, in very best case)

// Ω(n2) - quadratic, selection sort
// Ω(n log n) - merge sort
// Ω(n) - linear search, bubble sort(because I need to go min. one time through the list to decide, if I made any swaps
// Ω(log n) - binary search
// Ω(1) - linear search, binary search

// If Big O and Omega happens to be the same
// you can say that that algorythm is in Theta notation

θ
// θ(n2) - selection sort (because the boundaries are the same)
// θ(n log n) - merge sort
// θ(n) - that is both the best and worst case
// θ(log n) -
// θ(1) -

