#include <stdio.h>

#include "stack.h"
#include "instructions.h"
#include "vm.h"


int main(int argc, char** argv) 
{
    vm_t* vm = create_new_vm();


    enum Instructions instructions[14] = {
        PUSH,
        2,
        PUSH,
        2,
        MUL,
        PUSH,
        1024,
        GT,
        PUSH,
        13,
        CJMP,
        PUSH,
        2,
        JMP,
    };
   
    vm_load_instructions(instructions, 14, vm);
    vm_eval_instructions(vm);
    return 0;
}
