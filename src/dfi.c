#include <stdio.h>
#include <stdlib.h>

#include "token.h"
#include "interpreter.h"

int main(int argc, char **argv) {
    if (argc < 2) {
        printf("Pass the file");
        exit(1);
    }

    FILE *fptr = fopen(argv[1], "r");

    if (fptr == NULL) {
        printf("Fail opening the file");
        exit(1);
    }

    fseek(fptr, 0, SEEK_END);
    long size = ftell(fptr);
    rewind(fptr);

    char *code = malloc(size + 1);
    fread(code, 1, size, fptr);
    code[size] = '\0';

    fclose(fptr);

    interpreter(code);

    free(code);

    return 0;
}
