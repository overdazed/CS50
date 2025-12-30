#include <cs50.h>
#include <stdio.h>
#include <stdint.h> // uint8_t

int main(int argc, string argv[])
{
    // TODO: Check first four bytes in given file
    // eg. in prompt: ./pdf test.pdf


    string filename = argv[1];

    FILE *f = fopen(filename, "r");

    if (f == NULL)
    {
        printf("file not specified: ./2_pdf filename.pdf\n");
        return 1;
    }

    // figure out how to read from a file
    // create some space to store 4 integers
    // int buffer[4];

    // we want to read one byte at a time, not four bytes
    // want an integer that is 8 bits = 1 byte
    uint8_t buffer[4]; // int that is always positive, that is 8 bits (1 byte)
    // u = unsigned(positive); int = integer; 8 = 8 bits; _t = type

    // How can I read into that buffer
    // read to buffer, how big are the chunks, how many chunks do we want at once?, read from pointer

    // All file type will have some signature or meta data that tells you what type of file they're going to be
    int blocks_read = fread(buffer, 1, 4, f);

    for (int i = 0; i < 4; i++)
    {
        printf("%i\n", buffer[i]);
    }
    printf("Blocks read: %i\n", blocks_read);
    fclose(f);
}

