#include <stdio.h>

#include "stack.h"
#include "instructions.h"
#include "vm.h"

int main(int argc, char** argv) 
{
    vm_t* vm = create_new_vm();
    vm->instructions[0] = PUSH;
    vm->instructions[1] = 2;
    vm->instructions[2] = PUSH;
    vm->instructions[3] = 4;
    vm->instructions[4] = PUSH;
    vm->instructions[5] = 10;
    vm->instructions[6] = ROT;
    vm->instructions[7] = PRINT_TOP;
    vm->instructions[8] = POP;

    vm_eval_instructions(vm);
    return 0;
}
