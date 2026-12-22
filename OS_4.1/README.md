# OS 4.1: Auditing the Text and Initialized Data Segments

## Build and debug
```bash
gcc -g demo2.c -o demo2
gdb ./demo2
```
```text
break 22
run
info files
print &data_global_var
x/wx &data_global_var
x/4bx &data_global_var
print text_string_literal
x/s text_string_literal
print &text_string_literal
disassemble check_execution
continue
quit
```

## Recorded section addresses
| Section | Start | End |
|---|---|---|
| .text | | |
| .rodata | | |
| .data | | |
| .bss | | |

## Task B
1. Hardware architecture:
2. Address of `data_global_var`:
3. Which is lower, Data or Text Code?
4. Why does `break 22` stop at line 23?

## Task C
1. What `elf64-...` tells us:
2. Is `check_execution` inside .text?
3. Is the string inside .rodata?
4. Is `data_global_var` inside .data?
5. Which is lower, .data or .bss?

## Task D
- Raw output of `x/wx`:
- Raw output of `x/4bx`:
- Written order compared with memory order:

## Post-lab questions
1. Little-endian or big-endian, and why?
2. Why keep .text separate from .rodata? (instruction cache, page permissions)

## Screenshots
<!-- ![Compilation](screenshots/compile.png) -->
<!-- ![GDB session](screenshots/gdb.png) -->
