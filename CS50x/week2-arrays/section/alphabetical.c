//// Alphabetical ////
// Write a program to check if an array of characters is in alphabetical order.
// Assume the characters are all uppercase.

#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    // get a string from the user
    string phrase = get_string("Enter a phrase: ");
    // no need to type int again, because after comma it would be the same type
    for (int i = 0, length = strlen(phrase); i < length - 1; i++)
    {
        //printf("%c", phrase[i]);
        // as we go forward in the alphabet, we notice, that the integer representation is increasing as we go
        //printf("%i ", phrase[i]);
        // it doesn't match with ASCII
        // > lowercase letters have different numeric representation

        // compare letters as we loop through our phrase
        // Check if characters are NOT alphabetical
        // if any two characters are not in alphabetical order, then the entire thing isn't in alphabetical order

        // what is the condition to determen, if two characters are not in alphabetical order
        // if the current letter is greater than i+1

        // Is not good, because we check only the first two characters
        if (phrase[i] > phrase[i + 1])
        {
            printf("Not in alphabetical order.\n");

            // "end my program here, don't do anything else."
            // quit and end my program
            return 0;

            // it also looks for the NUL, the last storage in the array -> Fix 1: in for loop length - 1
        }
        // after you've gone through every pair of letters
        // else
        // {
        //     printf("In alphabetical order.\n");
        //     return 0;
        // }
    }
    printf("In alphabetical order!\n");
    return 0;
    // printf("\n");
}
