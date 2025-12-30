// swap the value of two variables
#include <stdio.h>

// void swap(int a, int b);
void swap(int *a, int *b);

int main(void)
{
    int x = 1;
    int y = 2;

    printf("x is %i, y is %i\n", x, y);
    // swap(x, y);
    swap(&x, &y);
    printf("x is %i, y is %i\n", x, y);
}

//// BAD CODE ////
// void swap(int a, int b)
// {
//     int tmp = a;
//     a = b;
//     b = tmp;
// }

//// CORRECT SOLUTION ////
void swap(int *a, int *b)
{
    // the way you pass by reference (pointers), you change swap to addresses to integers
    int tmp = *a;
    *a = *b;
    *b = tmp;
}
