#include <stdio.h>

#include "stack.h"
#include "instructions.h"
#include "vm.h"

int main(int argc, char** argv) 
{
    vm_t* vm = create_new_vm();


    enum Instructions instructions[13] = {
        PUSH,
        1,
        PUSH,
        1,

        SUM,

        DUP,

        PUSH,
        100,

        LT,

        PUSH,
        2,

        CJMP,
        
        PRINT_TOP
    };
   
    vm_load_instructions(instructions, 13, vm);
    vm_eval_instructions(vm);
    return 0;
}
