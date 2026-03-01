#include <stdio.h>
#include "stack.h"

int main(int argc, char** argv)
{
    stack_t* stack = create_new_stack();
    s_push(stack, 171);
    printf("stack top: %d", stack->stack[0]);
    return 0;
}
