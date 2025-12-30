#include <cs50.h>
#include <stdio.h>
// standard library
#include <stdlib.h>

int main(int argc, string argv[])
{
    // I want to get 2 terminal inputs, argv[1] to look for relevant input
    // variable height get's whatever is stored in index [1]
    // convert the argv[] from string to int
    //int height = argv[1];
    // check if argc does not equal 2, if there are any fewer or any more than 2 arguments, do something
    if(argc != 2) // catch the error, before the program actually runs
    {
        printf("Usage: ./mario number\n");

        // meaning something went wrong
        return 1;
    }
    // atoi(), converts any type to int
    int height = atoi(argv[1]);

    // when nothing is typed, you can't look beyond the bounds of argv
    // to check look line 13
}
