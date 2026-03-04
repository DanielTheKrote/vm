#include <stdlib.h>
#include <string.h>
#include <stdio.h>

#include "vm.h"
#include "instructions.h"
#include "util.h"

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

void vm_load_instructions(enum Instructions instructions[], size_t instructions_size, vm_t* vm)
{
    if (instructions_size > VM_MAX_INSTRUCTION_COUNT)
    {
        fprintf(stderr, "Error: Instruction count can't be bigger than the VM_MAX_INSTRUCTION_COUNT");
        exit(EXIT_FAILURE);
    }
    for (size_t j = 0; j < instructions_size; j++)
        vm->instructions[j] = instructions[j];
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
            if (stack->sp < 2)
            s_try_do_bin_op(stack, +);
            break;

        case SUB:
            s_try_do_bin_op(stack, -);
            break;
        case MUL:
            s_try_do_bin_op(stack, *);
            break;
        case DIV:
            s_try_do_bin_op(stack, /);
            break;
        case LT:
            s_try_do_bin_op(stack, <);
            break;
        case LE:
            s_try_do_bin_op(stack, <=);
            break;
        case EQ:
            s_try_do_bin_op(stack, ==);
            break;
        case GE:
            s_try_do_bin_op(stack, >=);
            break;
        case GT:
            s_try_do_bin_op(stack, >);
            break;
        case DUP:
            if (stack->sp < 0) {
                _DIE(
                        stderr,
                        "Error: Could not perform 'DUP', not enough items in the stack, expected '1', found: '%d'",
                        stack->sp+1
                    );
            }
            int _dn = s_pop(stack);
            s_push(stack, _dn);
            s_push(stack, _dn);
            break;
        case SWAP:
            if (stack->sp  < 1) {
                _DIE(
                        stderr,
                        "Error: Could not perform 'SWAP', not enough items in the stack, expected '2', found: '%d'",
                        stack->sp+1
                    );
            }
            int _sa = s_pop(stack);
            int _sb = s_pop(stack);
            s_push(stack, _sa);
            s_push(stack, _sb);
            break;
        case ROT:
            if (stack->sp < 2) {
                _DIE(
                        stderr,
                        "Error: Could not perform 'ROT', not enough items in the stack, expected '3', found: '%d'",
                        stack->sp+1
                    );
            }
            int _ra = s_pop(stack);
            int _rb = s_pop(stack);
            int _rc = s_pop(stack);
            s_push(stack, _ra);
            s_push(stack, _rc);
            s_push(stack, _rb);
            break;
        case TUCK:
            if (stack->sp < 2) {
                _DIE(
                        stderr,
                        "Error: Could not perform 'TUCK', not enough items in the stack, expected '3', found: '%d'",
                        stack->sp+1
                    );
            }
            int _ta = s_pop(stack);
            int _tb = s_pop(stack);
            int _tc = s_pop(stack);
            s_push(stack, _tb);
            s_push(stack, _ta);
            s_push(stack, _tc);
            break;
        case JMP:
            if (stack->sp < 0) {
                _DIE(
                        stderr,
                        "Error: Could not perform 'JMP', not enough items in the stack, expected '1', found: '%d'",
                        stack->sp+1
                    );
            }
            vm->pc = s_pop(vm->stack);
            continue;
        case CJMP:
            if (stack->sp < 1) {
                _DIE(
                        stderr,
                        "Error: Could not perform 'CJMP', not enough items in the stack, expected '2', found: '%d'",
                        stack->sp+1
                    );
            }
            int destination = s_pop(stack);
            int _cja = s_pop(stack);
            if  (_cja != 0) 
                vm->pc = destination;
            else 
                break;
            continue;
        case PRINT_TOP:
            fprintf(stdout, "%d\n", stack->stack[stack->sp]);
            break;
        default:
            break;
        }
        vm->pc++;
    }
    
}
