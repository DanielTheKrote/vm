#ifndef _INSTRUCTIONSH
#define _INSTRUCTIONSH
#endif

enum Instructions {
    PUSH,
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

    DUP,

    SWAP,

    ROT,
    TUCK,

    JMP,
    CJMP,

    PRINT_TOP
};
