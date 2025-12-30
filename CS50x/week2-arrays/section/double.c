#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int size = get_int("Enter a size: ");
    int sequence[size];

    // first element of the array
    // assign
    sequence[0] = 1;
    // put inside that placeholder a value of sequence[0] which is set to 1
    printf("%i\n", sequence[0]);

    // set the rest of the array

    // a for loop is good if you know how many times to loop overall
    // because we already did [0] int i = 1
    // iterate to i less than 5
    for (int i = 1; i < size; i++)
    {
        // how would I set this value of sequence
        sequence[i] = sequence[i - 1] * 2;
        printf("%i\n", sequence[i]);
    }
}
