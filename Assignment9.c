#include <stdio.h>

int main() {
    FILE *source, *destination;
    char ch;

    // Open source file in read mode
    source = fopen("source.txt", "r");
    if(source == NULL) {
        printf("Source file does not exist! First create source.txt\n");
        return 1;
    }

    // Open destination file in write mode
    destination = fopen("destination.txt", "w");
    if(destination == NULL) {
        printf("Cannot create destination file!\n");
        return 1;
    }

    // Copy character by character
    while((ch = fgetc(source)) != EOF) {
        fputc(ch, destination);
    }

    printf("File copied successfully!\n");

    fclose(source);
    fclose(destination);
    return 0;
}