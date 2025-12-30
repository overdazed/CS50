// Modifies the volume of an audio file
// The program should accept three command-line arguments.
// The first is input, which represents the name of the original audio file.
// The second is output, which represents the name of the new audio file that should be generated.
// The third is factor, which is the amount by which the volume of the original audio file should be scaled.
        // For example, if factor is 2.0, then your program should double the volume of the audio file
        // in input and save the newly generated audio file in output.

// ONE 44 BYTE HEADER
// Your program should first read the header from the input file and write the header to the output file.
    // Header = contains information about that file that your computer might need to know in order
    // to read and understand and interpret that file

// MANY 2-BYTE SAMPLES
    // CHANGE VOLUME = MULTIPLY BY NUMBER
// Your program should then read the rest of the data from the WAV file, one 16-bit (2-byte) sample at a time.
// Your program should multiply each sample by the factor and write the new sample to the output file.
        // You may assume that the WAV file will use 16-bit signed values as samples. In practice,
        // WAV files can have varying numbers of bits per sample, but we’ll assume 16-bit samples for this problem.

// Your program, if it uses malloc, must not leak any memory.

// PLAN
// 1. read header from the input file
// 2. write header to the output file
// 3. Repeat for each sample:
    // Read the sample from the input file
    // Multiply the sample value by the volume factor
    // Write the new sample to the output file

#include <stdint.h> // uint8_t, int16_t
#include <stdio.h>
#include <stdlib.h>

// Number of bytes in .wav header
const int HEADER_SIZE = 44;

// main takes both an int, argc, and an array of char *s (strings!), argv.
int main(int argc, char *argv[])
{
    // Check command-line arguments
    // If argc, the number of arguments at the command-line including the program itself,
    // is not equal to 4, the program will print its proper usage and exit with status code 1.
    if (argc != 4)
    {
        printf("Usage: ./volume input.wav output.wav factor\n");
        return 1;
    }

    // Open files and determine scaling factor
    // Next, volume.c uses fopen to open the two files provided as command-line arguments.
    FILE *input = fopen(argv[1], "r");
    // It’s best practice to check if the result of calling fopen is NULL.
    // If it is, the file wasn’t found or wasn’t able to be opened.
    if (input == NULL)
    {
        printf("Could not open file.\n");
        return 1;
    }

    // Open output file using "w", in order to make sure we can open that file that we are going to writing to correctly
    FILE *output = fopen(argv[2], "w");
    if (output == NULL)
    {
        printf("Could not open file.\n");
        return 1;
    }

    // Odds are you’ll need to know the factor by which to scale the volume,
    // hence why volume.c already converts the third command-line argument to a float for you!
    float factor = atof(argv[3]);

    // 1. TODO: Copy header from input file and write it to output file
    // So far, we’ve seen a number of different types in C,
    // including int, bool, char, double, float, and long.
    // However, inside a header file called stdint.h are the declarations of a number of other types
    // that allow us to very precisely define the size (in bits) and sign (signed or unsigned) of an
    // integer. Two types in particular will be useful to us when working with WAV files:
        // uint8_t is a type that stores an 8-bit (hence 8!) unsigned (i.e., not negative) integer (hence uint!).
        // We can treat each byte of a WAV file’s header as a uint8_t value.

        // int16_t is a type that stores a 16-bit signed (i.e., positive or negative) integer.
        // We can treat each sample of audio in a WAV file as an int16_t value.

    // You’ll likely want to create an array of bytes to store the data from the WAV file header
    // that you’ll read from the input file. Using the uint8_t type to represent a byte,
    // you can create an array of n bytes for your header with syntax like
    // uint8_t header[n];
    // replacing n with the number of bytes.
    // You can then use header as an argument to fread or fwrite to read into or write from the header.

    // Recall that a WAV file’s header is always exactly 44 bytes long.
    // Note that volume.c already defines a variable for you called HEADER_SIZE,
    // equal to the number of bytes in the header.

    // Copy header from input file to output file
    uint8_t header[HEADER_SIZE];
    // Read the header from the input file
    // fread() = read a certain number of bytes from some file into memory inside of your computer
    // fread(<buffer>, <size>, <qty>, <file pointer>);
    fread(header, HEADER_SIZE, 1, input);
    // Write the header to the output file
    // fwrite() = writes data from your computers memory to the file
    // fwrite(<buffer>, <size>, <qty>, <file pointer>);
    fwrite(header, HEADER_SIZE, 1, output);

    // 2. TODO: Read samples (2 byte) from input file, update those samples and write updated data to output file
    // When reading files, it’s common to create a “buffer” in which to temporarily store data.
    // There, you can modify the data and—once it’s ready—write the buffer’s data to a new file.

    // Recall that we can use the int16_t type to represent a sample of a WAV file.
    // To store an audio sample, then, you can create a buffer variable with syntax like:

    // Create a buffer for a single sample
    // int16_t buffer;

    // With a buffer for samples in place, you can now read data into it, one sample at a time.
    // Try using fread for this task! You can use &buffer, the address of buffer,
    // as an argument to fread or fwrite to read into or write from the buffer.
    // (Recall that the & operator is used to get the address of the variable.)

    // Read single sample into buffer
    // fread(&buffer, sizeof(int16_t), 1, input);

    // Now, to increase (or decrease) the volume of a sample, you need only multiply it by some factor.
    // Update volume of sample
    // buffer *= factor;

    // And finally, you can write that updated sample to output:
    // Write updated sample to new file
    // fwrite(&buffer, sizeof(int16_t), 1, output);

    // There’s just one problem:
    // you’ll need to continue reading a sample into your buffer, updating its volume,
    // and writing the updated sample to the output file while there are still samples left to read.
            // Thankfully, per its documentation, fread will return the number of items of data successfully read.
            // You may find this useful to check for when you’ve reached the end of the file!

            // Keep in mind there’s no reason you can’t call fread inside of a while loop’s conditional.
            // You could, for example, make a call to fread like the following:

    // // Read single sample from input into buffer while there are samples left to read
    // while (fread(&buffer, sizeof(int16_t), 1, input) != 0)
    // {
    //     // Update volume of sample
    //     buffer *= factor;

    //     // Write updated sample to new file
    //     fwrite(&buffer, sizeof(int16_t), 1, output);
    // }

    // Because the version of C you’re using treats non-zero values as true and zero values as false,
    // you could simplify the above syntax to the following:
    // Create a buffer for a single sample
    int16_t buffer;

    // Read single sample from input into buffer while there are samples left to read
    while (fread(&buffer, sizeof(int16_t), 1, input))
    {
        // Update volume of sample
        buffer *= factor;

        // Write updated sample to new file
        fwrite(&buffer, sizeof(int16_t), 1, output);
    }

    // Close files
    // Later, these files are closed with fclose.
    // Whenever you call fopen, you should later call fclose!
    fclose(input);
    fclose(output);
}
