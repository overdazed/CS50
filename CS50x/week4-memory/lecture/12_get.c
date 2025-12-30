// This program just gets an integer

#include <stdio.h>

int main(void)
{
    // int n;
    // printf("n: ");
    // // tell scanf where to put the integer
    // scanf("%i", &n);
    // printf("n: %i\n", n);

    // char *s; // not initialized to anything
    char s[4]; // now it knows how much space I need, problem when user types too many characters
    // prompt user for the value of that variable
    printf("s: ");
    scanf("%s", s);
    printf("s: %s\n", s);
}

// clang -o 12_get -Wno-uninitialized 12_get.c
// -Wno-uninitialized tells clang not to warn us about variables that are not initialized
