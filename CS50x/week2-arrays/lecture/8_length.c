// Cryptography, manipulating strings for the purpose of sending them securely
// Figure out a length of a string initially
#include <cs50.h>
#include <stdio.h>

// copy prototype
int string_length(string s);

int main(void)
{
    // prompt the user for their name
    string name = get_string("Name: ");

    // get the string length of the name variable that was just typed in
    int length = string_length(name);
    // then print out length
    printf("%i\n", length);
}

int string_length(string s)
{
    // count the length of the string
    // while loop

    // declare var n for number of characters
    int n = 0;
    // while the name variable at location n does not equal \0
    // is the character at that location equal '\0' NuL
    // while (name[n] != '\0')
    // because s is the name of the local variable being passed in
    while (s[n] != '\0')
    {
        // while that is true add one n
        n++;
    }
    // print out the value of n
    // printf("%i\n", n);

    // helper function, that's handing back the length of string
    // it returns an int, but takes a string as an argument
    return n;
}
