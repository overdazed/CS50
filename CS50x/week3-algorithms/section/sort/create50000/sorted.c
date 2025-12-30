#include <stdio.h>

int main() {
    // Open a file for writing
    FILE *file = fopen("sorted50000.txt", "w");

    // Check if the file was opened successfully
    if (file == NULL) {
        printf("Error: Unable to create the file.\n");
        return 1;
    }

    // Write numbers from 0 to 50000 to the file
    for (int number = 0; number <= 50000; number++) {
        fprintf(file, "%d\n", number);
    }

    // Close the file
    fclose(file);

    printf("File 'sorted50000.txt' has been created successfully.\n");

    return 0;
}
