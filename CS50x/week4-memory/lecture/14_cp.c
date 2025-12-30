// create own version of copy
#include <stdio.h>
#include <stdint.h> // for

typedef uint8_t BYTE;

int main(int argc, char *argv[])
{
    // read/write in binary mode
    FILE *src = fopen(argv[1], "rb");
    FILE *dst = fopen(argv[2], "wb");

    BYTE b;

    // fread = read one or more bytes for you
    // &b = told where to load those bytes of memory
    // sizeof(b) = figures out the size of one byte
    // want to copy 1 byte at a time
    // do this as long as it succeeds
    while (fread(&b, sizeof(b), 1, src) != 0)
    {
        fwrite(&b, sizeof(b), 1, dst);
    }

    fclose(dst);
    fclose(src);
}
