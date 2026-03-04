#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "stack.h"


stack_t* create_new_stack()
{
    stack_t* stack;
    if ((stack = malloc(sizeof(stack_t))) == NULL)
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

void s_push(stack_t* stack, int instruction)
{
    stack->sp++;
    if  (stack->sp > MAX_STACK_CAPACITY)
    {
        fprintf(stderr, "stack pointer is bigger than MAX_STACK_CAPACITY, sp: %d", stack->sp);
        exit(EXIT_FAILURE);
    }
    stack->stack[stack->sp] = instruction;
}


int s_pop(stack_t* stack)
{

    
    if ((stack->sp - 1) < -1)
    {
        fprintf(stderr, "Trying to pop with a invalid while stack_pointer is invalid! sp: %d", stack->sp);
        exit(EXIT_FAILURE);
    }

    int value = stack->stack[stack->sp];
    stack->stack[(stack->sp)--] = 0;
    return value;
}

