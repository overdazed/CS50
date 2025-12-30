#include <cs50.h>
#include <stdio.h>

int add(int a, int b);

int main(void)
{
    int x = get_int("x: ");
    int y = get_int("y: ");

    //int z = add();
    // tell what to number to add together
    //int z = add(x, y);
    //printf("%i\n", z);
    //printf("%i\n", x + y);
    printf("%i\n", add(x, y));
}

// return value int
// int add(void)
// {
//     return x + y;
// }

//gives us an int value back
// (int a, int b) = this function add() takes two inputs. 1. int and 2. int
int add(int a, int b)
{
    return a + b;
}
