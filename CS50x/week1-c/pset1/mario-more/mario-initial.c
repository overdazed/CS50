#include <cs50.h>
#include <stdio.h>

void printChars(int cnt, int chara);
void pyramidRow(int height, int row);

int main(void)
{
    int height;
    // do while loop
    do
    {
        // prompt user for positive integer
        height = get_int("Height (1-8): ");
    }
    // do this while height is not in range 1 to 8
    while (height < 1 || height > 8);

    for (int i = 0; i < height; i++)
    {
        pyramidRow(height, i);
    }
}

// print a specific number of characters
void printChars(int cnt, int chara)
{
    for (int i = 0; i < cnt; i++)
    {
        printf("%c", chara);
    }
}

// print one row of the pyramid
void pyramidRow(int height, int row)
{
    // print spaces before '#'
    printChars(height - row - 1, ' ');

    // print first set of hashes
    printChars(row + 1, '#');

    // print gap
    printf("  ");

    // print second set of hashes
    printChars(row + 1, '#');

    // new line after each row printed
    printf("\n");
}
