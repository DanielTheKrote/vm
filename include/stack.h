#ifndef _STACKH
#define _STACKH

#define MAX_STACK_CAPACITY (32 * 1024) // 32KB

#define s_do_bin_op(stack, operator)            \
    {                                           \
        int _A = s_pop(stack);                  \
        int _B = s_pop(stack);                  \
        s_push(stack, _B operator _A);          \
    }                                           \


#define s_do_comp_op(stack, operator)           \
    {                                           \
        int _A = s_pop(stack);                  \
        int _B = s_pop(stack);                  \
        s_push(stack, _A operator _B ? 1 : 0);  \
    }                                           \



typedef struct {
    int stack[MAX_STACK_CAPACITY];
    int sp;
} stack_t;


stack_t* create_new_stack();

void s_push(stack_t* stack, int value);
int s_pop(stack_t* stack);


#endif
