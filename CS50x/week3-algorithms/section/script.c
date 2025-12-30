/// How can we compare algorithms with O and Ω notation? ////

//// SEARCHING 1_search.c ////

// In lecture we had two types of algorithms
// 1. used for searching, find certain data from a data set (1_search.c)
// 2. used for sorting, How do we order data to make things more efficient to search?

// notations to compare algorithms
// big O notation
// big Ω notation


// THINK OF SOME SEARCHING ALGORITHMS
// List of people in random order
// Matthew, Samia, Alyssa, Douglas, Cecelia, Lucas, Ramya

// linear search
// start with one side of the list and look at the very first person, then the next, then next person and so on..

// We want to find Alyssa
// Computer has to look at only one piece of information at a time
// 1. Is Matthew Alyssa? - no next
// 2. Is Samia Alyssa? - no next
// 3. Is Alyssa Alyssa? - yes


// Now the people are rearanged
// Alyssa, Cecelia, Douglas, Lucas, Matthew, Ramya, Samia

// What algorithm could we use now to search for Alyssa?
// eg. binary search - like phonebook, go to middle and see if we are too far or not far enough

// look at middle, we got: Lucas - Have we gone too far in our list or not far enough? - too far
// focus on first half, look at the middle of that half: Cecelia - Have we gone too far in our list or not far enough? - too far
// again focus on first half, look at the middle of that half: Alyssa - Have we gone too far in our list or not far enough? - perfect


/// Compare linear search vs binary search ///
// How many steps did each algorithm take?
// Linear search: 3 steps
// Binary search: 3 steps

// It depends also on the size of the dataset.
// binary search is a bit better for a large dataset

// Better question: What's the greatest number of steps this algorithm will ever take?
// How long would linear search take? Greatest number of steps: 7 (worst case)
// How long would binary search take? Greatest number of steps: a logorithm log₂(7) ~ 3 steps (How many times can you divide 7 by 2) (take something, divide in half, devide in half and so on..)

// BIG O NOTATION
// What's (approximately!) the greatest number of steps this algorithm will ever take?
// Linear search: O(n) = 7 Steps
// Binary search: O(log(n)) ~ 3 Steps

// BIG Ω NOTATION
// What's (approximately!) the fewest number of steps this algorithm will ever take?
// Linear search: Ω(1) = 1 Steps
// Binary search: Ω(1) = 1 Steps




//// THOUGHT QUESTION ////
// Suppose that you create a new algorithm and assess its runtime. - How quickly does it run?
// The fewest steps this algorithm will ever take is 2, and only 2.
// What is the Ω notation for this algorithm?
// Ω(1) - because whether it takes two, three, four, it takes some fixed number of steps, we'll say it operates in Ω(1), to symbolize that it takes some finite number of steps in the best case.


//// Common notations ////
/// WORST CASE ///
// O(n²) - quadratic, selection sort, bubble sort
// O(n log n) - merge sort
// O(n) - linear search
// O(log n) - binary search
// O(1) - constant number of steps

/// BEST CASE ///
// Ω(n²) - quadratic, selection sort
// Ω(n log n) - merge sort
// Ω(n) - linear search, bubble sort(because I need to go min. one time through the list to decide, if I made any swaps
// Ω(log n) - binary search
// Ω(1) - linear search, binary search




//// SORTING ////

/// 3 different sorting algorithms ///

// merge sort -     O(n log n) | Ω(n log n)
// selection sort - O(n²)      | Ω(n²)
// bubble sort -    O(n²)      | Ω(n)

// bubble sort is better than merge sort, if it's in the best scenario

//// You have two files, 1. reversed50000.txt - exact reversed order .... 2. sorted50000.txt
// Goal : which algorithm is faster?



//// STRUCTS ////
// Create your own data type to use in our program
// What are structs?
// Struct allows us to combine these pieces into a single one, refer to it all as some candidate

// eg. we have two candidates, what would you use to describe these candidates?
// age
// party
// name
// number of votes

// Create a new "type", which holds a collection of other basic types.
// Give the struct a name that can be re-used in the rest of the file.
typedef struct
{
    // Known as structure's members.
    string name;
    int votes;
}
candidate;

candidate president;

president.name = "Samia";
president.votes = 10;

// you can also create an array
candidate candidates[4];

/// MOST VOTES ///
// Create an array of candidates.
// Search the array to find the most votes awarded to any single candidate.
// Print out that canditate's name.



//// RECURSION ////
// How can we make use of recursion?

// It can be elegant in certain cases

// Problem like this:
// Factorial, is a number, where you take that number and multiply it by the number that is less than it and less than that and so on..

// 1! = 1
// 2! = 2 * 1 = 2
// 3! = 3 * 2 * 1 = 6
// 4! = 4 * 3 * 2 * 1 = 24

// 4! = 4 * 3! // recursive call         ^
// 3! = 3 * 2!                           |
// 2! = 2 * 1!                           | Call stack
// 1! = 1      // Base case              |

