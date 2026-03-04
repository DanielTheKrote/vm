#include <stdio.h>

#include "stack.h"
#include "instructions.h"
#include "vm.h"

int main(int argc, char** argv) 
{
    vm_t* vm = create_new_vm();
    vm->instructions[0] = PUSH;
    vm->instructions[1] = 1;
    vm->instructions[2] = PUSH;
    vm->instructions[3] = 1;
    vm->instructions[4] = SUM;
    vm->instructions[5] = PRINT_TOP;
    vm->instructions[6] = PUSH;
    vm->instructions[7] = 2;
    vm->instructions[8] = JMP;

    vm_eval_instructions(vm);
    return 0;
}
