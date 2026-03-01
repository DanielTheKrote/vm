#ifndef _STACKH
#define _STACKH
#endif
#define MAX_STACK_CAPACITY (32 * 1024) // 32KB

typedef struct {
    short stack[MAX_STACK_CAPACITY];
    short sp;
} stack_t;

stack_t* create_new_stack();

void s_push(stack_t* stack, short instruction);
short s_pop(stack_t* stack);
