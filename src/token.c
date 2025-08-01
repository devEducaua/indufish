#include "token.h"

Cmd tokenizer(char code) {
    if (code == ';') {
        return CMD_COMMENT;
    }

    else if (code == 'i') {
        return CMD_INC;
    }

    else if(code == 'd') {
        return CMD_DEC;
    }

    else if (code == 'o') {
        return CMD_OUT;
    }

    else if (code == 's') {
        return CMD_SQUARE;
    }

    else if (code == 'z') {
        return CMD_RESET;
    }

    else if (code == 'c') {
        return CMD_ASCII;
    }

    else if (code == '{') {
        return CMD_LOOP_START;
    }

    else if (code == '}') {
        return CMD_LOOP_END;
    }

    else if (code == '\n' || code == ' ' || code == '\0') {
        return CMD_IGNORE;
    }

    return CMD_UNKNOWN;
}
