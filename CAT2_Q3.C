/*
Name: Steve Collins Munene
Reg : CT100/G/26243/25
Description: processing_integers
*/


#include <stdio.h>
#include <stdlib.h>

void writeInputFile() {
    FILE *fptr = fopen("input.txt", "w");
    if (fptr == NULL) {
        printf("Error opening input.txt for writing.\n");
        exit(1);
    }

    int num;
    printf("Enter 10 integers:\n");
    
 for (int i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(fptr, "%d\n", num);
    }
    fclose(fptr);
}

void processFile() {
    FILE *fptr = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    if (fptr == NULL || out == NULL) {
        printf("Error opening file.\n");
        exit(1);
    }

    int num, sum = 0, count = 0;
    while (fscanf(fptr, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    if (count == 0) {
        printf("No data found in input.txt.\n");
        fclose(fptr);
        fclose(out);
        exit(1);
    }

    float avg = (float)sum / count;
    fprintf(out, "Sum = %d\nAverage = %.2f\n", sum, avg);

    fclose(fptr);
    fclose(out);
}

void displayFiles() {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "r");
    if (in == NULL||out == NULL) {
        printf("Error opening files for reading.\n");
        exit(1);
    }

    char ch;
    printf("\nContents of input.txt:\n");
    while ((ch = fgetc(in)) != EOF) putchar(ch);

    printf("\nContents of output.txt:\n");
    while ((ch = fgetc(out)) != EOF) putchar(ch);

    fclose(in);
    fclose(out);
}

int main() {
    writeInputFile();
    processFile();
    displayFiles();
    return 0;
}