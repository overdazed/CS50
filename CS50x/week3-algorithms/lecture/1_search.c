#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    // you don't have to tell how many there are
    //int numbers[] = {20, 500, 10, 5, 100, 1, 50};

    // alternative, little tedious
    //int numbers[7];
    //numbers[0] = 20;
    //numbers[1] = 500;

    // create array of strings
    string strings[] = {"battleship", "boot", "cannon", "iron", "thimble", "top hat"};

    // prompt user now for strings
    string s = get_string("Piece: ");
    // int n = get_int("Number: ");

    // implement linear search
    // for (int i = 0; i < 7; i++)
    for (int i = 0; i < 6; i++)
    {
        // if current number at location [i] equals n, which is the human typed in

        // THIS WILL NOT WORK, it can't compare a string with '=='
        // SOLUTION: string library
        //if(strings[i] == n)
        // does the return value of a function called strcmp equal 0, when passed in the current string and that user input
        if(strcmp(strings[i], s) == 0)

        //if(numbers[i] == n)
        {
            printf("Found\n");
            // if successful, return 0
            return 0;
        }
    }
    printf("Not found\n");
    return 1;
}

// Segmentation fault, because there aren't 7 arrays, you touched memory that you shoudn't have

// echo $?
// returns exit code
