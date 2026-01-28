#include <stdio.h>
#include <stdlib.h>

int main() {
    // Open the input file
    FILE *input_file = fopen("file_read_int.txt", "r");
    if (input_file == NULL) {
        perror("Error opening input file");
        return EXIT_FAILURE;
    }

    // Print the contents of the input file to the screen
    printf("Input file contents:\n");
    int c;
    while ((c = fgetc(input_file)) != EOF) {
        putchar(c);
    }

    // Reset the file pointer to the beginning of the file
    fseek(input_file, 0, SEEK_SET);

    // Read the number of integers
    int num_integers;
    fscanf(input_file, "%d", &num_integers);

    // Allocate memory for the array
    int *data = (int *)malloc(num_integers * sizeof(int));
    if (data == NULL) {
        perror("Memory allocation error");
        fclose(input_file);
        return EXIT_FAILURE;
    }

    // Read integers into the array
    for (int i = 0; i < num_integers; i++) {
        fscanf(input_file, "%d", &data[i]);
    }

    // Compute average and max
    int max = data[0];
    double sum = 0.0;
    for (int i = 0; i < num_integers; i++) {
        sum += data[i];
        if (data[i] > max) {
            max = data[i];
        }
    }
    double average = sum / num_integers;

    // Print the data, average, and max to the screen
    printf("\n\nData array:\n");
    for (int i = 0; i < num_integers; i++) {
        printf("%d ", data[i]);
    }
    printf("\n- Average: %.2lf\n", average);
    printf("- Max: %d\n", max);

    // Open the output file in append mode
    FILE *output_file = fopen("answer-hw3.txt", "a");
    if (output_file == NULL) {
        perror("Error opening output file");
        free(data);
        fclose(input_file);
        return EXIT_FAILURE;
    }

    // Print to the output file
    fprintf(output_file, "\nData array:\n");
    for (int i = 0; i < num_integers; i++) {
        fprintf(output_file, "%d ", data[i]);
    }
    fprintf(output_file, "\n- Average: %.2lf\n", average);
    fprintf(output_file, "- Max: %d\n", max);

    // Close the files
    fclose(input_file);
    fclose(output_file);

    // Free allocated memory
    free(data);

    return EXIT_SUCCESS;
}
