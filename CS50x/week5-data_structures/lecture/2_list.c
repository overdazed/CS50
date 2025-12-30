// copying from old array to new array
// 1_list.c, grow to fit one more number

#include <stdio.h>
#include <stdlib.h> // for malloc()

int main(void)
{
    // can't use traditional square brackets, because that makes list forever size 3
    // I can't free it, you can only use free with malloc()
    // int list[3];

    // Trick: redeclare list to be a pointer
    // ask malloc for a chunk of memory 3 integers
    // sizeof(int), do it generally in case we use it on an old computer or future computer, where the size of int might change
    // malloc() returns an address
    // in cases of error, malloc returns NULL
    int *list = malloc(3 * sizeof(int));

    // best practice whenever using malloc()
    if (list == NULL)
    {
        // No work to be done, abort altogether
        return 1;
    }

    // If you allocate space using malloc, you can treat it as thou it is an array
    list[0] = 1; // puts '1' at location '0'
    list[1] = 2; // puts '2' at location '1 * sizeof(int) = 4'
    list[2] = 3; // puts '3' at location '2 * sizeof(int) = 8'

    // Allocate space for a fourth integer
    // Dynamically allocate more space and free up the old
    // copy from old to new memory

    // give temporarely another chunk of memory
    int *tmp = malloc(4 * sizeof(int)); // this tries to find me space for 4 integers elsewhere
    // if something goes wrong
    // technically wrong, valgrind gives us: memory leak, we haven't freed up memory
    if (tmp == NULL)
    {
        // free up the original list, give back those bytes to the operating system
        free(list);
        return 1;
    }

    for (int i = 0; i < 3; i++)
    {
        // set the i-th location of temp equal to the i-th location of list
        // copying into the temporary array whatever was in the old array
        tmp[i] = list[i];
    }
    // manually go into the last location in tmp and set it equal to 4
    tmp[3] = 4;

    // get rid of the original memory, hand it back to the operating system
    free(list);

    // point list to new chunk of memory, update the value of list
    list = tmp;

    // for (int i = 0; i < 3; i++)
    for (int i = 0; i < 4; i++) // change list from 3 to 4
    {
        printf("%i\n", list[i]);
    }

    free(list);
    return 0;
}
