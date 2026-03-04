#ifndef _VMH
#define _VMH

#include "stack.h"

#define VM_MAX_INSTRUCTION_COUNT (2 << 16)
#define VM_PC_START 0x0

typedef struct {
    size_t pc;
    stack_t* stack;
    int instructions[VM_MAX_INSTRUCTION_COUNT];
} vm_t;

vm_t* create_new_vm();
void vm_eval_instructions(vm_t* vm);

#endif
