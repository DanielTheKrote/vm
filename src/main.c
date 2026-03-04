#include <stdio.h>

#include "stack.h"
#include "instructions.h"
#include "vm.h"

int main(int argc, char** argv) 
{
    vm_t* vm = create_new_vm();

    enum Instructions instructions[3] = {
        PUSH,
        1,
        SUM
    };

    vm_load_instructions(instructions, 3, vm);
    vm_eval_instructions(vm);
    return 0;
}
