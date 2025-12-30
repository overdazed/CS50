#include <cs50.h>
#include <stdio.h>

// takes an integer called n as an input
int factorial(int n);

int main(void)
{
    // Get positive input value for n from user
    int n;
    do
    {
        n = get_int("n: ");
    }
    while (n < 0);

    // Print factorial
    printf("%i\n", factorial(n));
}

int factorial(int n)
{
    // TODO: Implement factorial function

    // What is the base case? What is a scenario I know the answer to?

    // BASE CASE
    if (n == 1)
    {
        return 1;
    }

    // adding recursive call
    return n * factorial(n - 1);
}

// $ debug50 ./3_factorial
