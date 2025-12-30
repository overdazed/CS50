// floating-point impercision

#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int x = get_int("x: ");
    int y = get_int("y: ");

    //float z = (float) x / (float) y;

    //upgrade from 32bits to 64bits
    // more precise, but not 100%, it's not possible in terms of computer memory
    double z = (double) x / (double) y;

    //printf("%f\n", z);

    //print 5 decimal places
    //printf("%.5f\n", z);

    // the computer has finate memory, so it can't represent every number
    // it's the closest it can get, it's rounding to the nearest floating value
    printf("%.20f\n", z);
}
