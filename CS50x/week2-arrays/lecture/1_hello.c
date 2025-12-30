#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // Promt the user for their name
    string name = get_string("What's your name? ");

    // Print greeting
    printf("hello, %s\n", name);
}

// clang -o hello hello.c
// make hello.c is easier

// if you use clang with additional libraries
// you need to specify them, eg.
// clang -o hello hello.c -lcs50 // -link library cs50

//// clang //// "compiling"

///// 4 Steps /////
// preprocessing #include <cs50> // preprocessor directive
// compiling // gets compiled to assembly language
// assembling // takes assembly code and converts to binary (01)
// linking
