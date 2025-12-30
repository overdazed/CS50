bool    // 1 byte
int     // 4 bytes
long    // 8 bytes
float   // 4 bytes
double  // 8 bytes
char    // 1 byte
string  // ? bytes

//// int ////
// The int data type is used to store integers.

// Integers always take up 4 bytes of memory (32bits).
// This means the range of values they can store is necessarily limited to 32bits worth of information.


//// unsigned int ////
// unsigned is a qualifier that can be applied to certain types (incl. int)
// which effectively doubles the positive range of variables of that type,
// at the cost of disallowing any negative values.


//// char ////
// The char data type is used for variables what will store single characters.

// Characters always take up 1 byte of memory (8 bits).
// This means the range of values they can store is necessarily limited to 8 bits worth of information.

// Thanks to ASCII, we've developed a mapping of characters like
// A, B, C, etc... to numeric values in the positive side of this range.


//// float ////
// The float data type is used for variables that will store floating-point values,
// also known as 'real numbers'.

// The difference is that doubles are 'double precision'.
// They always take up 8 bytes of memory (64 bits).

// With an additional 32 bits of precision relative to a float,
// doubles allow us to specify much more precise real numbers.


//// void ////
// Is a type, not not a data type!

// Functions can have a void return type, which just means don't return a value.

// The parameter list of a function can also be void.
// It simply means the function takes no parameters.

// For now, think of void more as a placeholder for "nothing".
// It's more complex than that, but this should suffice for the better part of the course.

// eg. printf is a void function, it returns nothing.
// int main(void) = main takes no arguments


//// bool ////
// The bool data type is used for variables that will store a Boolean value.
// More precisely, they are capable only of storing one of two values: True and False.

// Be sure to #include <cs50.h> atop your programs if you wish to use the bool type.


//// string ////
// The string data type is used for variables that will store a series of characters,
// which programmers typically call a 'string'.

// Strings include things such as words, sentences, paragraphs, and the like.

// Be sure to #include <cs50.h> atop your programs if you wish to use the bool type.


//// structs ////
// eg. combine ints and strings

//// typedefs ////
// define your own data type

// -------------------------------------------------------

//// Creating a variable ////
// To bring a variable into existence, you need simply specify the data type of the variable and give it a name.

int number;
char letter;

// If you wish to create multiple variables of the same type, you specify the type name 'once',
// and then list as many variables of that type as you want.

int height, width;
float sqrt2, sqrt2, pi;

// In general, it's good practice to only 'declare' variables when you need them.


//// Using a variable ////
// After a variable has been 'declared', it's no longer necessary to specify that variable's type.
// (In fact, doing so has some unintended consequences!)

int number;     // declaration
number = 17;    // assignment
char letter;    // declaration
letter = 'H';   // assignment

// If you are simultaneously declaring and setting the value of a variable
// (sometimes called 'initializing'), you can consolidate this to one step.

int number = 17;    // initialization
char letter = 'H';  // initialization
