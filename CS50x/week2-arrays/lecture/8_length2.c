// Cryptography, manipulating strings for the purpose of sending them securely
// Figure out a length of a string initially
#include <cs50.h>
#include <stdio.h>
#include <string.h>


int main(void)
{
    // prompt the user for their name
    string name = get_string("Name: ");

    // get the string length of the name variable that was just typed in
    int length = strlen(name);
    // then print out length
    printf("%i\n", length);
}
