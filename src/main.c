#include <stdio.h>

#include "stack.h"
#include "instructions.h"


int main(int argc, char** argv)
{
    stack_t* stack = create_new_stack();

    enum Instructions instructions[5] = {
        PUSH,
        45,
        PUSH,
        24,
        SUM
    };

    for (size_t i = 0; i < 5; i++)
        switch (i[instructions])
        {
        case PUSH:
            s_push(stack, (++i)[instructions]);
            break;
        case SUM:
            short val1 = s_pop(stack);
            short val2 = s_pop(stack);
            s_push(stack, val1 + val2);
            break;
        default:
            break;
        }
    printf("Value %d\n", s_pop(stack));
    return 0;
}
