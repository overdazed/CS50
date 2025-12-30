#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // Promt the user for their name
    string name = get_string("What's your name? ");

    // Print greeting
    printf("hello, %s\n", name);
}
