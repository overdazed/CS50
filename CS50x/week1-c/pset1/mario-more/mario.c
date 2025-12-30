#include <cs50.h>
#include <stdio.h>

void print_row(int height, int bricks);

int main(void)
{
    // get height
    // int height = get_int("Height: ");

    int height;
    // do while loop
    do
    {
        // prompt user for positive integer
        height = get_int("Height (1-8): ");
    }
    // do this while height is not in range 1 to 8
    while (height < 1 || height > 8);

    // print_row(height);

    // prints a grid
    for (int i = 0; i < height; i++)
    {

        print_row(height, i + 1);
    }
}

void print_row(int height, int bricks)
{
    // Print leading + characters
    for (int i = 0; i < height - bricks; i++)
    {
        printf(" ");
    }

    // Print hashes for the left side
    for (int j = 0; j < bricks; j++)
    {
        printf("#");
    }

    // Print gap
    printf("  ");

    // Print hashes for the right side
    for (int j = 0; j < bricks; j++)
    {
        printf("#");
    }

    // Move to the next line
    printf("\n");
}
