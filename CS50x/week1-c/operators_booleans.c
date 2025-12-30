//// add ////
// We can add (+), substract (-), multiply (*) and divide (/) numbers

int x = y + 1;
x = x * 5;

// We also have the modulus operator, (%) which gives us the remainder
// when the number on the left of the operator is divided by the number
// on the right.

int m = 13 % 4  // m is now 1

// shorthand to apply arithmetic operator to a single variable.

x = x * 5;
x *= 5;

// This trick works with all five basic arithmeric operators.
// C provides a further shorthand for incrementing or decrementing a variable by 1.

x++;
x--;


//// Boolean Expressions ////
// All Boolean expressions in C evaluate to one of two possible values - true or false.

// We can use the result of evaluating a Boolean expression in other programming constructs
// such as deciding which branch in a 'conditional' to take,
// or determining whether a loop should continue to run.


//// Logical operators ////

//// AND && ////
// Logical AND (&&) is true if and only if both operands are true, otherwise false.

    x   |   y   |(x && y)
-------------------------
   true |  true |  true
   true | false | false
  false |  true | false
  false | false | false

//// OR || ////
// Logical OR (||) is true if at least one operand is true, otherwise false.

    x   |   y   |(x || y)
-------------------------
   true |  true |  true
   true | false |  true
  false |  true |  true
  false | false | false

//// OR || ////
// Logical NOT (!) inverts the value of its operand.

    x   |   !y
-----------------
   true |  false
  false |  true



//// Boolean Expressions ////

//// Rational operators ////
// These behave as you would expect them to, and appear
// syntactically similar to how you may recall them from elementary arithmeric.

(x < y)     // Less than
(x <= y)    // Less than or equal to
(x > y)     // Greater than
(x >= y)    // Greater than or equal to


//// Relational operators ////
// test two variables for equality and inequality.

(x == y) // Equality
(x != y) // Inequality

// Be careful! It's common mistake to use the assignment operator (=)
// when you intend to use the equality operator (==).
