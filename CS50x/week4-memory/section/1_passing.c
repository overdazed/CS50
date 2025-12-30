#include <cs50.h>
#include <stdio.h>

// eg. main
// a = 10
// b = 50

// void swap(int a, int b)
// {
//     // swap copies down the values from main
//     // a = 10
//     // b = 50
//     int temp = a;
//     a = b;
//     b = temp;
//     // swapped
//     // a = 50
//     // b = 10
// }

// once swap finishes we are left with main, so nothing changed
void swap(int *a, int *b)
{
    // gets the address of a and address of b
    int temp = *a;
    *a = *b;
    *b = temp;
}
