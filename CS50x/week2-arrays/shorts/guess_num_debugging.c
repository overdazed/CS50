#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int number = 5;

    int guess = get_int("What's your guess? ");

    // not while, but if statement, checking it once
    //while (guess != number)
    if (guess != number)
    {
        printf("Wrong guess!\n");
    }
    else
    {
        printf("You are correct!\n");
    }
}

// 1. type > debug50 guess_num_debugging
