# OS 4.2: Mapping Process Memory with GDB

## Build and debug
```bash
gcc -g demo.c -o demo
readelf -l demo
gdb ./demo
```
```text
break 23
run
info files
print &bss_global_var
info proc mappings
print stack_local_var
print &stack_local_var
x/4wx $sp
print heap_ptr
x/1wd heap_ptr
continue
quit
```

## Recorded addresses
| Region | Start | End |
|---|---|---|
| .bss | | |
| [heap] | | |
| [stack] | | |

- `&bss_global_var`:
- Is it inside .bss?
- `readelf -l` compared with `info files`:

## The x/1wd expression
- `x`:
- `1`:
- `w`:
- `d`:

## Post-lab questions
1. Stack and heap growth directions, with the gap between them calculated:
2. Will two running copies show the same addresses? (virtual memory, process isolation, ASLR)

## Screenshots
<!-- ![Compilation](screenshots/compile.png) -->
<!-- ![GDB session](screenshots/gdb.png) -->
