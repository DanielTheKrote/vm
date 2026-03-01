#ifndef _STACKH
#define _STACKH
#endif
#define MAX_STACK_CAPACITY (32 * 1024) // 32KB

typedef struct {
    int stack[MAX_STACK_CAPACITY];
    size_t sp;
} stack_t;

stack_t* create_new_stack();

void s_push(stack_t* stack, int instruction);
int s_pop(stack_t* stack);
