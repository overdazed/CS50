#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // get a character from user, ask them if they agree
    char c = get_char("Do you agree? ");

    //// CHECK IF USER AGREES OR NOT ////
    // ignored wrong input and ignores uppercase
    // force all characters to be uppercase
    // use 'OR' -> || , AND -> &&
    if (c == 'y' || c == 'Y')
    {
        printf("Agreed.\n");
    }
    else if (c == 'n' || c == 'N')
    {
        printf("Not agreed.\n");
    }
}

// Strings -> "..."
// single character -> 'c'
