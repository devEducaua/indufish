typedef enum {
    CMD_INC,
    CMD_DEC,
    CMD_OUT,
    CMD_RESET,
    CMD_SQUARE,
    CMD_ASCII,
    CMD_COMMENT,
    CMD_UNKNOWN,
    CMD_IGNORE,
    CMD_LOOP_START,
    CMD_LOOP_END,
} Cmd;

Cmd tokenizer(char code);
