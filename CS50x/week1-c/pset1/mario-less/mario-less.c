#include <cs50.h>
#include <stdio.h>

// prompt user for height 1-8

// check input

int main(void)
{
    // Get input of the Height
    int n;
    do
    {
        n = get_int("Height: ");
    }
    while (n < 1 || n > 8);

    // print space when i + j < n - 1
    // other cases print "#"
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i+j < n-1)
                printf(" ");
            else
                printf("#");
        }
        printf("\n");
    }
}
