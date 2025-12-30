#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // Get change in cent
    int change;

    // Prompt user for a positive integer
    do
    {
        change = get_int("Change owed: ");
    }
    while (change < 0);

    // Calculate how many coins
    // how many times does "change" fit in 25 cent?
    int quarters = change / 25;
    int rest = change - (quarters * 25);
    // return
    // how many times does rest of "change" fit in 10 cent?
    int dimes = rest / 10;
    rest = rest - (dimes * 10);
    // return
    // how many times does rest of "change" fit in 5 cent?
    int nickels = rest / 5;
    rest = rest - (nickels * 5);
    // return
    // how many times does rest of "change" fit in 1 cent?
    int pennies = rest;

    printf("%i\n", quarters + dimes + nickels + pennies);
}
