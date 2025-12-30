// Implements a dictionary's functionality
// Implement a program that spell-checks a file using a hash table
    // The program will spell-check a file after loading a dictionary
    // of words from disk to memory
// When the program runs successfully, the output should
// contain the following information
    // A list of all the misspelled words
    // Summary of the number of words misspelled,
    // words in the dictionary and words in the text
    // Time in load, check, size and unload refer to the
    // time that speller spends executing each of the
    // functions that you need to work on
// We need to implement the functions as efficiently as
// possible to reduce the time spent executing the functions

// speller.c
    // Contains the main program to spell-check a file after loading a
    // dictionary of words from disk into memory
// dictionary.h
    // Contains prototypes for the five functions
// dictionary.c
    // Contains all the functions that we are going to implement
// Makefile
    // Compiles all our files together into a finished program
// dictionaries/
    // Folder containing a large and small dictionary of words
// texts/
    // Contains sample files that we'll run our spell-checker against
// keys/
    // Contains the solutions for us to verify if our spell-checker works correctly


// 1. load
    // Load all the words in the dictionary into a data structure, like a hash table
    // - By creating a hash table, we are creating 'buckets' that would enable us to better organise our data
    // - It is up to us to decide how many buckets we want to organise our data into
    // - In this particular example, our hash table is based on the number of buckets being '26'
    //   (i.e. my buckets will be A to Z, where the first letter of each word corresponds with the bucket that it will go into)

// hash table
// -------      -------
// |  A  |  ->  |apple|
// -------      -------
// -------      --------    --------    --------
// |  B  |  ->  | bear | -> | ball | -> | bake |
// -------      --------    --------    --------
// -------      -------
// |  C  |  ->  | cat |
// -------      -------
// How does the system know which bucket to assign each word into?
    // - This will be done with the hash function
    // - System will take the word as an input (e.g. "apple")
    // - System output will be a number (e.g. "0"), that will correspond with which bucket it should store the
    //   word into (in this case, "apple" will go into the first bucket)

// - How are the words arranged within each index of the hash table?
// - At each index inside of the hash table, there will be a linked list that comprises of nodes,
//   where each node consists of a word and a pointer to the next node
        // - A word is a character array
        // - The pointer will give us the address of the next node in the linked list

// - So the hash table will give us the first node in the linked list
    // - It's pointer which gives you the address of the next node will bring you to the next node,
    //   and the next, until you reach the end of the linked list where the address of the next node will be NULL

// hash table          B
//  -------         --------        --------    --------    --------
//  |     |         | head | -----  | bear | -> | ball | -> | bake |
//  -------         --------     |  --------    --------    --------
//  |     |                      |      ^
//  |  B  |                      |---   ------
//  |     |                         v        |
//  -------         ------------    -------- |
//  |     |         | new_node | -> | book | -
//  -------         ------------    --------

// - How do we add a new node?
    // - We must make sure our pointers are in the right order. How do we add "book" in?
    // - If we just point the head to the new node, the rest of your nodes are lost.
    // 1. We should first take the new node ("book") and set its next pointer to the current
    //    first element in the linked list ("bear")
    // 2. Then we can set to "book" such that it now becomes the first node in the linked list

// WHAT WE NEED TO DO?
// Open the dictionary file
// - Must return NULL if file cannot be opened
// Read strings from the file one at a time
// Create a new node for each word
// Hash word to obtain a hash value
// Insert node into hash table at that location

// 2. hash
    // This will take a word and run a hash function on it, returning a number that corresponds with the word
    // - This function will take the word and return a number that tells you which index it belongs to in the hash table
            // - The word contains alphabetical characters and possibly apostrophes
            // - The output should be a number between 0 and N-1 inclusive
    // - The hash function you choose depends on your N value
    // - Examples of hash functions
            // - First letter (for cases where N = 26. The first letter of each word corresponds to the bucket it belongs to)
            // - First two letters
            // - All letters

// 3. size
    // Return how many words are there in your dictionary

// 4. check
    // Take a word and answer the question, "Is this word in the dictionary?"
    // If the word exists in the dictionary, return true. If the word does not exist in the dictionary, return false

// 5. unload
    // Free any memory that was allocated to store data inside of the data structure

#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>

#include "dictionary.h"

// Represents a node in a hash table
typedef struct node
{
    char word[LENGTH + 1]; // LENGTH + 1 = "\0"
    struct node *next;
} node;

// TODO: Choose number of buckets in hash table
const unsigned int N = 26;

// Hash table
node *table[N];

// declare variables
unsigned int hash_value;
unsigned int word_count;

// Returns true if word is in dictionary, else false
bool check(const char *word)
{
    // open dictionary or return NULL
    // fopen(dictionary, "r");

    // TODO
    // take input and output a number to the corresponding bucket
    // 1. Hash the word to obtain a hash value
        // - This tells you which bucket to look at
        // - For example: word is 'Book', the hash value will be 1,
        // which tells you to look at table[1] where all words starting with B is located
    // 2. Access the linked list at that index in the hash table
    // 3. Traverse linked list, looking for the word
        // - Use strcasecmp to compare two strings, case-insensitively
        // - If word is found, return true. Else, return false

    // How do we traverse the linked list to look for the word?
    // We can setup a variable called cursor which initially points to the first element in the linked list
        // - We will then check if this is the word that we are looking for. Return true if it is the word.
        // - If it is not, we will take the cursor and move it to the next node in the linked list
    // i.e. take cursor and set it to be equal to the next pointer that it's currently pointing to
    // We will know that we have reached the end of the linked list if cursor becomes NULL
        // - At this stage, it implies that the word is not found in the dictionary and is hence misspelled
        // - Function should return false at this stage
    // In summery
        // 1. Start with cursor set to the first node in the linked list
        // 2. Keep moving the cursor until you get NULL, checking each node for the word

    // Hash the word to obtain a hash value
    hash_value = hash(word);

    // Point cursor to the first node
    node *cursor = table[hash_value];

    // Go through the linked list
    while (cursor != 0)
    {
        if (strcasecmp(word, cursor->word) == 0)
        {
            return true;
        }
        cursor = cursor->next;
    }
    return false;
}

// Hashes word to a number
unsigned int hash(const char *word)
{
    // TODO: Improve this hash function

    // Returns the value of the first letter
        // 1. Identify the first letter of each word - word[0]
        // 2. Convert this first letter into a number
    // Only work when N = 26
    // i.e. 'B' - 'A' = 1
    // return toupper(word[0]) - 'A';

    // Takes the sum of ASCII value of all characters in the word,
    // divide it by N (which is your number of buckets)
    // Example 'apple': 65 + 80 + 80 + 76 + 69 = 370
    // 370 % N = 6
    // apple goes into bucket 6
    unsigned long total = 0;
    for (int i = 0; i < strlen(word); i++)
    {
        total += tolower(word[i]);
    }
    // computed as a sum as an ASCII value of the characters in the word
    // take the result N, number of buckets that we put into the hash table
    // allows the hash value to be used as an index to our hash table and store and retrieve nodes
    // containing words that have a hash of the same value i.e. looking up in the dictionary
    return total % N;
}

// Loads dictionary into memory, returning true if successful, else false (open dictionary and return NULL, read strings, create new node hash word insert node
// fscan if reach end of file while loop to create node malloc for men size)(if not open NULL)(create variable for word)(scan dictionary for string thru eof)(malloc el return false, copy 2 node)
bool load(const char *dictionary)
{
    // When you open the dictionary file and store all the words in memory,
    // you are going to store them all inside of a hash table
    // HASH TABLE
    // - array of linked lists
    // - hash function: assigns a number to every input

    // TODO
    // Open the dictionary file
    FILE *source = fopen(dictionary, "r");
    // - Must return NULL if file cannot be opened
    if (source == NULL)
    {
        printf("Unable to open %s\n", dictionary);
        return false;
    }

    // Read strings until we reach the end of file (EOF)
    char word[LENGTH + 1];

    // We will scan the dictionary to look for words
        // A word is a character array - word[LENGTH + 1]
    // How do we know when we have reached the end
    // of the dictionary and the system should stop?
        // According to the CS50 walkthrough, we can use
        // fscanf(source, "%s", word)
        // fscanf will return EOF once it reaches the end of the file
    // What we want to do is that as the system reads
    // strings from the file one at a time, we will create a
    // node for each word
    while (fscanf(source, "%s", word) != EOF)
    {
        // allocate memory for the file
        node *n = malloc(sizeof(node));

        // double check if the memory exist
        if (n == NULL)
        {
            // quit programm
            return false;
        }

        // copy a word into the node
        // Copy the words from the dictionary into the new node
        strcpy(n->word, word);

        // How do we obtain the hash value (which tells us which bucket we should put this into)?
        // Hash the word to obtain its hash value
            // This will be done using the hash function that we will be doing in the next step
        // Obtain hash value
        hash_value = hash(word);

        // Move them into the buckets
        // Set the pointer of the new node to the current head of the table
        //     B
        //  --------    --------
        //  | head | -> | bear | <-----
        //  --------    --------      |
        //  ------------    --------  |
        //  | new_node | -> | book | --
        //  ------------    --------
        n->next = table[hash_value];
        // Set the new node to the head of the list
        table[hash_value] = n;
        // Keep track of words in dictionary
        // declare word_count that will increase as we read this file
        word_count++;
    }
    // close the file
    fclose(source);
    return true;
    // Function takes a string and returns an index

    // Read each word in the file
    // for (int i = 0; i < len(source); i++)
    // {
        // fscanf(source, "%s", word)
        // Create space for a new hash table node
        // allocate memory to a node
        // node *n = malloc(sizeof(node));

        // // double check if the memory exist
        // if (n == NULL)
        // {
        //     // quit programm
        //     return false;
        // }

        // Copy the word into the new node
        // copy a string from a source into a destination, copies the word Hello into the character array n->word
        // strcpy(n->word, "...");

        // Hash the word to obtain its hash value
        // Function takes a string and returns an index

        // Insert that word into the linked list (using the index specified by its hash value)
        // Recall that hash table is an array of linked lists
        // Be sure to set pointers in the correct order!

        // If not true, continue on
        // add phrase, store whatever word that you got from the user
        // n->phrase = phrase;



        // n->next = NULL;

        // if ()
        // {
        //     return true;
        // }
        // else
        // {
        //     return false;
        // }

        // Add each word to the hash table

    // Close the dictionary file
    // It’s also best to ensure you close every file you open
}

// Returns number of words in dictionary if loaded, else 0 if not yet loaded
unsigned int size(void)
{
    // TODO return word count or 0
    if (word_count > 0)
    {
        return word_count;
    }
    return 0;
}

// This function frees up any memory that we have allocated in the process of running the spell checker
// Remember that we used malloc in our program. Now, we need to free up the memory to return it back to the computer
    // - Return true if it is able to do so
// We need to free memory that was allocated when creating each node
    // - So we will again traverse through our hash table, going through each linked list and freeing memory
    //   allocated for each of these nodes
// Unloads dictionary from memory, returning true if successful, else false
bool unload(void)
{
    // TODO create temp pointing to first node, free temo after moving cursor and free temp
    // Iterate through buckets
    for (int i = 0; i < N; i++)
    {
        // Set cursor to the start of the linked list
        node *cursor = table[i];

        // If cursor is not NULL, free memory
        while (cursor)
        {
            // Create temp
            node *temp = cursor;
            // Move cursor to next node
            cursor = cursor->next;
            // Free up temp
            free(temp);
        }
        // if (cursor == NULL)
        // {
        //     return true;
        // }
    }

    return true;
}
