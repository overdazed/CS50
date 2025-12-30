#include <cs50.h>
#include <stdio.h>

// my program has access to argc, which is a number
// and argv[], which is an array of strings
int main(int argc, string argv[])
{
    // argc is the number of arguments that my program receives, including the actual name of the program
    // how to know how long argv is? rely on argc
    for (int i = 0; i < argc; i++)
    {
        // print out argv[0]
        // 1st input, argv[0] = actual name
        // 2nd input, argv[1] = what ever is next, etc.
        printf("argv[%i] is %s\n", i, argv[i]);
    }
}
