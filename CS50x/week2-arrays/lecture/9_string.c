// prints out a copy of the string, Character by character based on it's length

#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string s = get_string("Input:  ");
    printf("Output: ");

    // print out every character in the string
    // iterates from left to right through a string of that length
    // inefficient code, because it always asks how long the string is one iteration at a time
    // for (int i = 0; i < strlen(s); i++)

    // declare variable and insert the variable
    // int length = srtlen(s);
    // for (int i = 0; i < length; i++)

    // more common way
    // initialize i and initialize length
    // and then while i is less than length
    // for (int i = 0, length = strlen(s); i < length; i++)
    // tighten up
    for (int i = 0, n = strlen(s); i < n; i++)
    {
        // print out each character, print out the string at location [i]
        printf("%c", s[i]);
    }
    // print new line to move the cursor to the bottom
    printf("\n");
}
