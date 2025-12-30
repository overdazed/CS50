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
    //for (int i = 0; i < n; i++)
    //{
    //    for (int j = 0; j < i+1; j++) //I want at least one #, then ##, then ###
    //    {
    //        printf("#");
    //    }
    //    printf("\n"); // to move the cursor down a line
   // }


   // What is a pyramid of height 4?
   // It is a pyramid of height 3 + 1

   // If nothing to draw, then don't call draw again
   if (n <= 0)
   {
        return;
   }
   // 1. draw a pyramid of height n-1
   draw(n-1);

   // 2. draw one more row, use a little bit of iteration
   for (int i = 0; i < n; i++)
   {
        printf("#");
   }
   printf("\n");
}
