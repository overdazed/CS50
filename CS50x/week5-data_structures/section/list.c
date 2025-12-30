#include <cs50.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct node
{
    string phrase;
    struct node *next;
}
node;

#define LIST_SIZE 2

bool unload(node *list);
void visualizer(node *list);

int main(void)
{
    // created pointer list pointing to NULL
    // haven't impllemented our linked list yet
    node *list = NULL;

    // Add items to list
    for (int i = 0; i < LIST_SIZE; i++)
    {
        string phrase = get_string("Enter a new phrase: ");

        // 1. TODO: add phrase to new node in list
        // allocate memory to a node
        node *n = malloc(sizeof(node));

        // double check if the memory exist
        if (n == NULL)
        {
            // quit programm
            return 1;
        }

        // If not true, continue on
        // add phrase, store whatever word that you got from the user
        n->phrase = phrase;

        // set next to NULL
        n->next = NULL;

        // because I want to point the next chunk to whatever list is pointing to
        n->next = list;

        // whatever n is pointing to, reset for list to point
        list = n;
        // Visualize list after adding a node.
        visualizer(list);
    }

    // Free all memory used
    if (!unload(list))
    {
        printf("Error freeing the list.\n");
        return 1;
    }

    printf("Freed the list.\n");
    return 0;
}

bool unload(node *list)
{
    //2. TODO: Free all allocated nodes
    // create a temporary value
    node *ptr = list;

    while(ptr != NULL)
    {
        // we will free the first node in the chain, but loose access to all nodes in the end
        // free(list);

        // make use of the ptr variable
        // keep track of whatever node is comming after the node the list is pointing to
        ptr = list->next;
        // pre save the location of the next node I'm interested in
        free(list);
        list = ptr;
    }

    return true;
}

void visualizer(node *list)
{
    printf("\n+-- List Visualizer --+\n\n");
    while (list != NULL)
    {
        printf("Location %p\nPhrase: \"%s\"\nNext: %p\n\n", list, list->phrase, list->next);
        list = list->next;
    }
    printf("+---------------------+\n\n");
}
