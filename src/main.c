#include <stdio.h>

#include "stack.h"
#include "instructions.h"
#include "vm.h"


int main(int argc, char** argv) 
{
    vm_t* vm = create_new_vm();

    vm_eval_instructions(vm);
    return 0;
}
