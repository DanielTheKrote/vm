#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "stack.h"

stack_t* create_new_stack()
{
    stack_t* stack;
    if ((stack = malloc(sizeof(*stack))) == NULL)
    {
        fprintf(
            stderr,
            "error while creating a new stack struct: could not allocate %zu bytes!\n",
            sizeof(stack_t)
        );
        exit(EXIT_FAILURE);
    }
    memset(stack->stack, 0, sizeof(stack->stack));
    stack->sp = -1;
    return stack;
}

int s_push(stack_t* stack, int instruction)
{
    stack->sp += 1;
    stack->stack[stack->sp] = instruction;
    return 0;
}
