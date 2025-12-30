#include <stdio.h>
#include <stdlib.h>

// create data type
typedef struct node
{
    int number;
    struct node *next;
} node;

int main(int argc, char *argv[])
{
    // create and code a linked list

    // declare linked list called list
    node *list = NULL;

    for (int i = 1; i < argc; i++)
    {
        // values in argv are always strings
        // printf("%s\n", argv[i]);
        // convert to integer
        int num = atoi(argv[i]); // ascii to integer
        // printf("%i\n", argv[i]);
        // printf("%i\n", number);

        // put the number into a linked list
        // allocate a pointer called n = return value of malloc(asking for the size of one node)
        node *n = malloc(sizeof(node));
        // error
        if (n == NULL)
        {
            // free memory thus far
            return 1;
        }

        // if no error, not NULL, valid address
        // go into n follow that pointer to the number field and set it equal to the actual number
        n->number = num;
        // n->next = NULL; // you don't have to initialize it to NULL

        // go to this current node set that equal to list
        n->next = list;
        list = n;
    }

    // Print whole list
    // initialize the pointer to be that list itself
    node *ptr = list;

    // so long as that pointer is not equal NULL
    while (ptr != NULL)
    {
        // prepending nodes
        // point to the number and print whatever you find
        printf("%i\n", ptr->number);
        ptr = ptr->next;
    }
}
