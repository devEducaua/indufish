#include <stdio.h>
#include <stdbool.h>

#include "token.h"
#include "commands.h"

void interpreter(char *code) {
    int ac = 0;
    int i = 0;

    while(code[i] != '\0') {
        Cmd cmd = tokenizer(code[i]);
        i++;
        switch (cmd) {
            case CMD_COMMENT:
                cmd_comments(code, i);
                break;
            case CMD_INC:
                cmd_increment(&ac);
                break;
            case CMD_DEC:
                cmd_decrement(&ac);
                break;
            case CMD_SQUARE:
                cmd_square(&ac);
                break;
            case CMD_RESET:
                cmd_reset(&ac);
                break;
            case CMD_ASCII:
                cmd_to_ascii(&ac);
                break;
            case CMD_OUT:
                cmd_output(&ac);
                break;
            case CMD_LOOP_START:
                cmd_loop_start(code, &ac, i);
                break;
            case CMD_LOOP_END:
                cmd_loop_end(code, &ac, &i);
                break;
            case CMD_IGNORE:
                break;
            case CMD_UNKNOWN:
                printf("Error '%c' at %d", code[i], i);
                return;
                break;
        }
        if (ac == 256 || ac < 0) {
            ac = 0;
        }
    }
}

void exec_one(char command, int *ac, int i) {
    Cmd cmd = tokenizer(command);
    switch (cmd) {
        case CMD_INC:
            cmd_increment(ac);
            break;
        case CMD_DEC:
            cmd_decrement(ac);
            break;
        case CMD_SQUARE:
            cmd_square(ac);
            break;
        case CMD_RESET:
            cmd_reset(ac);
            break;
        case CMD_ASCII:
            cmd_to_ascii(ac);
            break;
        case CMD_OUT:
            cmd_output(ac);
            break;
        case CMD_COMMENT:
            break;
        case CMD_LOOP_START:
            break;
        case CMD_LOOP_END:
            break;
        case CMD_IGNORE:
            break;
        case CMD_UNKNOWN:
            printf("Error '%c' at %d", command, i);
            return;
            break;
    }
    if (*ac == 256 || *ac < 0) {
        ac = 0;
    }
}
