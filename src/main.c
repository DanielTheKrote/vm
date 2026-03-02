#include <stdio.h>
#include "stack.h"
#include "instructions.h"

int main(int argc, char** argv) 
{
    stack_t* stack = create_new_stack();

    enum Instructions instructions[100] = {
        PUSH,
        11,
        PUSH,
        2,
        MUL,
        PUSH,
        5,
        PUSH,
        100,
        DIV,
        SUM,
        PUSH,
        10,
        MUL,
        PUSH,
        100,
        MUL,
        PUSH,
        69,
        SUM
    };
    for (size_t i = 0; i < 100; i++)
        switch (i[instructions])
        {
        case PUSH:
            s_push(stack, (++i)[instructions]);
            break;
        case SUM:
            s_do_bin_op(stack, +);
            break;
        case SUB:
            s_do_bin_op(stack, -);
            break;
        case MUL:
            s_do_bin_op(stack, *);
            break;
        case DIV:
            s_do_bin_op(stack, /);
            break;
        default:
            break;
        }
    printf("Value %d\n", s_pop(stack));
    return 0;
}
