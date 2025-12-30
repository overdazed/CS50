// A recursion is a description for a funtion that calls itself.

// Code Mario bricks

// iteration (loop again and again)

#include <cs50.h>
#include <stdio.h>

void draw(int n);

int main(void)
{
    // ask user for height of pyramid
    int height = get_int("Height: ");
    // draw a pyramid of that height
    draw(height);
}

// implement draw() as a helper function

void draw(int n)
{
    // one at a time, then two, then three, ...
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i+1; j++) //I want at least one #, then ##, then ###
        {
            printf("#");
        }
        printf("\n"); // to move the cursor down a line
    }
}
