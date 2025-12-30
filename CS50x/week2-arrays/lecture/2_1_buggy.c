// start debugger with debug50
// debug50 ./file

#include <cs50.h>
#include <stdio.h>

void print_column(int height);

int main(void)
{
    int h = get_int("Height: ");
    print_column(h);
}

// height = how many bricks to print
void print_column(int height)
{
    //for (int i = 0; i <= height; i++)
    for (int i = 0; i < height; i++)
    {
        printf("#\n");
    }
}

// make 2_1_buggy

// debug50 ./2_1_buggy

// set breakpoint, hower over line numbers, click a dot, that makes the breakpoint
// first line of the breakpoint of the executable point is highlighted
// before you initialize a variable with a value, it contains a garbage value

// PLAY BUTTON: runs the program to the end
// STEP OVER: step over this line of code and execute, execute but dont go into detail
// STEP INTO: step into this line
// STEP OUT:
// RESTART:
// STOP:
