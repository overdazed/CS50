#include <stdio.h>

int main() {
    // Open a file for writing
    FILE *file = fopen("reversed50000.txt", "w");

    // Check if the file was opened successfully
    if (file == NULL) {
        printf("Error: Unable to create the file.\n");
        return 1;
    }

    // Write numbers from 50000 to 0 to the file
    for (int number = 50000; number >= 0; number--) {
        fprintf(file, "%d\n", number);
    }

    // Close the file
    fclose(file);

    printf("File 'reversed50000.txt' has been created successfully.\n");

    return 0;
}
