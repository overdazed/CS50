// selection sort
// selecting the smallest element again and again

For i from 0 to n-1 // do something n-times, from 0 to n-1 (from 1 to n)
    // inside the loop you always look for the smallest element, could take as many as n-steps
    // n*n = roughly n^2
    Find smallest number between numbers[i] and numbers[n-1]
    Swap smallest number with numbers[i]

// (n-1) + (n-2) + (n-3) + ... + 1
// series stipulates to n(n-1)/2

// multiply out
// (n^2 - n)/2
// n^2/2 - n/2

// wrap in big O notation
// selection sort is on the order of O(n^2)





// bubble sort
// compared adjacencies

Repeat n times // (n-1), by process of elemination it's in the right place
    // it is n-1 steps also, in real world "From i from 1 to n-1", this inner-loop is repeading n-1 times
    For i from 0 to n-2 // because we are taking a number and comparing it to the next one, so you better not go all the way to the end and expect there to be a next one at the end of the list
        If numbers[i] and numbers[i+1] out of order
            Swap them

// (n-1) x (n-1)
// FOIL-method: n^2 - 1n - 1n + 1
// n^2 - 2n + 1

// think like a computer scientist: when n get's large, we don't care about the "+1"
// When n get's really large, we also don't care about the "-2n"

// Will be on the order of O(n^2)

// asymptotically (asymptotic notation to describe big O- and Omega- and Theta-notation)
// asymptotically bubble sort is the same as selection sort in terms of it's upper bound


// When does it make sense to abort bubble sort early?
// If I compare through the whole list, left to right, and I make no swaps, it's stands to reason, that they're already ordered, otherwise I would have swapped them
// It will be crazy to do that again and again
// If I didn't swap them the first time around, why would I swap them the second time around, if no one is moving??
// So I can terminate the algorithm early.

Repeat n times
    For i from 0 to n-2
        If numbers[i] and numbers[i+1] out of order
            Swap them
    If no swaps
        Quit
