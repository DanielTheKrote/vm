#ifndef _INSTRUCTIONSH
#define _INSTRUCTIONSH
#endif

enum Instructions {
    PUSH = 0b0001,
    POP,

    SUM,
    SUB,
    MUL,
    DIV,

    LT,
    LE,
    EQ,
    GE,
    GT,

    JMP,
    PRINT_TOP
};
