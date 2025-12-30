#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    // give me an address of an integer, store there the return value of malloc, by asking for 4 bytes
    // you don't want to assume a hardcoded size of something
    //int *x = malloc(4);

    // this makes the x an array
    int *x = malloc(3 * sizeof(int)); // valgrind: 12 bytes in 1 blocks are definitely lost in loss record 1 of 1
    // need to call free() at some point


    // Hi! but ASCII Code
    // x[1] = 72;
    // x[2] = 73;
    // x[3] = 33; // this doesn't exist per valgrind information

    x[0] = 72;
    x[1] = 73;
    x[2] = 33; // this doesn't exist per valgrind information
    free(x); // once you freed that memory, you shouldn't touch that memory again

    // It doesn't seem to know when the array ends
    // I'm not respecting when the array ends
    // for this, I should have done [0], [1], [2] ...
    // I didn't call free()

    // CALL valgrind
    // $ valgrind ./8_valgrind
}
