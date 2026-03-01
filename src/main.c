#include <stdio.h>

#include "stack.h"

int main(int argc, char** argv)
{
    stack_t* stack = create_new_stack();
    s_push(stack, 171);
    int value = s_pop(stack);
    printf("stack top: %d", value);
    return 0;
}
