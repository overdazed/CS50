#include <stdint.h> // uint8_t
#include <stdio.h>
#include <stdlib.h>

#define BLOCK_SIZE 512 // from notes
typedef uint8_t BYTE;

int main(int argc, char *argv[])
{
    // Accept a single command-line argument
    if (argc != 2)
    {
        // Print error message if not given the correct number of arguments
        printf("Usage: ./recover FILE\n");
        return 1;
    }

    // Open the memory card
    char *file = argv[1];
    FILE *raw_file = fopen(file, "r");

    uint8_t buffer[BLOCK_SIZE]; // Buffer to store a block of data from the forensic image

    // Initialize variables
    int found_jpg = 1; // Flag to keep track of whether a JPEG has been found

    int jpg_count = 0; // Counter for the number of JPEGs found

    // allocate memory for the filename
    // char filename[8];
    // char *filename = malloc(8 * sizeof(char));
    // char jpg_name[8];    // Array to store the filename of the current JPEG
    char *filename = malloc(8 * sizeof(char));

    // File pointer to handle the JPEGs that we have found and will be recovering
    // It will equal to NULL first since we have not written anything to it yet
    FILE *output_file = NULL; // Pointer to the current JPEG file

    // Check that the file is valid
    if (raw_file == NULL)
    {
        // Print an error message to standard error if the forensic image file cannot be opened
        printf("Could not open %s\n", file);
        // return 2;
        return 1;
    }

    // 3. While there’s still data left to read in the memory card
    // fread returns the number of bytes that it has read, in which case it should either return 512
    // or 0. That way, as soon as fread returns 0 (which is effectively false), your loop will end.
    while (fread(buffer, sizeof(char), BLOCK_SIZE, raw_file) == BLOCK_SIZE) // Read the forensic image file block by block
    {
        // Check if this block marks the start of a new JPEG
        if (buffer[0] == 0xff && buffer[1] == 0xd8 && buffer[2] == 0xff && (buffer[3] & 0xf0) == 0xe0)
        {
            found_jpg = 0;
        }
        // Close the previous JPEG file, if one was open
        if (found_jpg == 0) // if we found it
        {
            // Check weather or not it is out first file
            if (jpg_count != 0)
            {
                // Check if the pointer is NULL
                // Error in the output file for writing
                // Close the previous JPEG file, if one was open
                fclose(output_file);
                // printf("Could not create %s.\n", filename); // Print an error if the new JPEG image file cannot be created
                // return 3;
            }

            // Generate the filename for the new JPEG image file based on the img_count variable
            sprintf(filename, "%03i.jpg", jpg_count);

            // increase counter
            jpg_count++;

            // Open output_file for writing
            output_file = fopen(filename, "w"); // Open a new JPEG image file with the generated filename

            // Write the current block to the current JPEG file, if one is open
            fwrite(buffer, sizeof(char), BLOCK_SIZE, output_file);

            found_jpg = 1;
        }
        else if (jpg_count != 0)
        {
            fwrite(buffer, sizeof(char), BLOCK_SIZE, output_file);
        }
    }
    // Close the forensic image file and the last JPEG file, if one was open
    fclose(output_file);
    fclose(raw_file);
    free(filename);

    // Exit the program with a status code of 0 to indicate success
    return 0;
}

// Open memory card
// Repeat until end of card:
    // Read 512 bytes into a buffer
    // If start of new JPEG
        // If first JPEG
            //...
        // Else
            //...
    // Else
        // If already found JPEG
            //...
// Close any remaining files
