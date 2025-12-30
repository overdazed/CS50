#include <cs50.h>
#include <stdio.h>

// 3x3 brick

// int main(void)
// {
//     printf("###\n");
//     printf("###\n");
//     printf("###\n");
// }

int main(void)
{
    // constant = prevents you to do something stupid by changing it elsewhere
    //const int n = 4;
    //const int n = get_int("Size: ");

    // int n = get_int("Size: ");
    // while(n < 1)
    // {
    //     n = get_int("Size: ");
    // }


    // do the following, while this boolean expression is true
    int n;
    //do while loop
    do
    {
        //prompt user for positive integer
        n = get_int("Size: ");
    }
    // do this while n is not lower than 1
    while (n < 1);

    // Print n by n grid of bricks
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            printf("#");
        }
        printf("\n");
    }
}
