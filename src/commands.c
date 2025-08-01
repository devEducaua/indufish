#include <stdio.h>
#include "token.h"
#include "interpreter.h"

void cmd_output(int *ac) {
    printf("%d", *ac);
}

int cmd_increment(int *ac) {
    return (*ac)++;
}

int cmd_decrement(int *ac) {
    return (*ac)--;
}

int cmd_square(int *ac) {
    return (*ac) *= (*ac);
}

int cmd_reset(int *ac) {
    return (*ac) = 0;
}

void cmd_to_ascii(int *ac) {
    printf("%c", *ac);
}

void cmd_comments(char *code, int i) {
    for (int j = i; code[j] != '\n' && code[j] != '\0'; j++) {
        code[j] = ' ';
    }
}

void cmd_loop_start(char *code, int *ac, int i) {
    int j = i;
    while (code[j] != '}' && code[j] != '\0') {
        for (int r = 0; r < 10; r++) {
            exec_one(code[j], ac, i);
            j++;
        }
    }
}

void cmd_loop_end(char *code, int *ac, int i) {
    while (code[i] != '{') i--;
}
