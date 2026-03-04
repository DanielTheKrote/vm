#ifndef _STACKH
#define _STACKH

#define MAX_STACK_CAPACITY (32 * 1024) // 32KB

#define s_try_do_bin_op(stack, operator)        \
    {                                           \
        if (stack->sp < 1) {                    \
            _DIE(stderr, "Could not perform operation [" #operator "]: not enough items in the stack! expected '2', found: %d", stack->sp+1); \
        }                                       \
        int _A = s_pop(stack);                  \
        int _B = s_pop(stack);                  \
        s_push(stack, _B operator _A);          \
    }                                           \


typedef struct {
    int stack[MAX_STACK_CAPACITY];
    int sp;
} stack_t;


stack_t* create_new_stack();

void s_push(stack_t* stack, int value);
int s_pop(stack_t* stack);


#endif
