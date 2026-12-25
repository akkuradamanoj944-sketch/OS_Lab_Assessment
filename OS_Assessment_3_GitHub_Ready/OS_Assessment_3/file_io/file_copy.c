#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *source, *destination;
    int ch;

    source = fopen("test_files/source.txt", "r");
    if (source == NULL) {
        perror("Error opening source file");
        return 1;
    }

    destination = fopen("test_files/copy.txt", "w");
    if (destination == NULL) {
        perror("Error opening destination file");
        fclose(source);
        return 1;
    }

    while ((ch = fgetc(source)) != EOF) {
        if (fputc(ch, destination) == EOF) {
            perror("Error writing to destination file");
            fclose(source);
            fclose(destination);
            return 1;
        }
    }

    fclose(source);
    fclose(destination);

    printf("File copied successfully!\n");
    printf("Source: test_files/source.txt\n");
    printf("Destination: test_files/copy.txt\n");

    return 0;
}
