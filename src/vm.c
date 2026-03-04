#include <stdlib.h>
#include <string.h>
#include <stdio.h>


#include "vm.h"
#include "instructions.h"

vm_t* create_new_vm()
{
    vm_t* vm;
    if ((vm = malloc(sizeof(vm_t))) == NULL)
    {
        fprintf(
            stderr,
            "error while creating a new vm struct: could not allocate %zu bytes!\n",
            sizeof(vm_t)
        );
        exit(EXIT_FAILURE);
    };
    vm->pc = VM_PC_START;
    memset(vm->instructions, 0, sizeof(vm->instructions));
    vm->stack = create_new_stack();
    return vm;
}

void vm_eval_instructions(vm_t* vm)
{
    stack_t* stack = vm->stack;
    while (vm->pc < VM_MAX_INSTRUCTION_COUNT)
    {
        switch (vm->instructions[vm->pc])
        {
        case PUSH:
            s_push(stack, vm->instructions[++vm->pc]);
            break;
        case POP:
            s_pop(stack);
            break;
        case SUM:
            s_do_bin_op(stack, +);
            break;
        case SUB:
            s_do_bin_op(stack, -);
            break;
        case MUL:
            s_do_bin_op(stack, *);

            break;
        case DIV:
            s_do_bin_op(stack, /);
            break;
        case LT:
            s_do_comp_op(stack, <);
            break;
        case LE:
            s_do_comp_op(stack, <=);
            break;
        case EQ:
            s_do_comp_op(stack, ==);
            break;
        case GE:
            s_do_comp_op(stack, >=);
            break;
        case GT:
            s_do_comp_op(stack, >);
            break;
        case DUP:
            int _dn = s_pop(stack);
            s_push(stack, _dn);
            s_push(stack, _dn);
            break;
        case SWAP:
            int _sa = s_pop(stack);
            int _sb = s_pop(stack);
            s_push(stack, _sa);
            s_push(stack, _sb);
            break;
        case JMP:
            int jmp_location = vm->instructions[++vm->pc];
            if (jmp_location < 0 ||  jmp_location > VM_MAX_INSTRUCTION_COUNT)
            {
                fprintf(stderr, "Error on program counter\n");
                exit(EXIT_FAILURE);
            }
            vm->pc = jmp_location;
            break;
        case PRINT_TOP:
            fprintf(stdout, "%d\n", stack->stack[stack->sp]);
            break;
        default:
            break;
        }
        vm->pc++;
    }
}
