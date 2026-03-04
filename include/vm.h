#ifndef _VMH
#define _VMH

#include "stack.h"
#include "instructions.h"

#define VM_MAX_INSTRUCTION_COUNT (2 << 16)
#define VM_PC_START 0x0

typedef struct {
    size_t pc;
    stack_t* stack;
    int instructions[VM_MAX_INSTRUCTION_COUNT];
} vm_t;

vm_t* create_new_vm();
void vm_eval_instructions(vm_t* vm);
void vm_load_instructions(enum Instructions instructions[], size_t instructions_size, vm_t* vm);

#endif
