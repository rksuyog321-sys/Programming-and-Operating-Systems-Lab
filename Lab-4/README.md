# Lab 4: Data Types and OS Memory Management

## Programs
| File | Purpose |
|---|---|
| `data_sizes.c` | Sizes of the basic data types |
| `variable_addresses.c` | Where variables live in memory |
| `pointer_heap.c` | A stack pointer to heap data |

## How to run
```bash
gcc data_sizes.c -o task1 && ./task1
gcc variable_addresses.c -o task2 && ./task2
gcc pointer_heap.c -o task3 && ./task3
```

## Process memory layout
```mermaid
flowchart TB
  S["Stack (grows down) - high addresses"] --- H["Heap (grows up)"]
  H --- B["BSS: uninitialised globals/statics"]
  B --- D["Data: initialised globals/statics"]
  D --- T["Text: machine code - low addresses"]
```

## Why can sizeof(long) differ?
It depends on the data model the compiler targets. 32-bit systems and 64-bit Windows use a 4-byte `long`, while 64-bit Linux and macOS use 8 bytes.

## Screenshots
<!-- ![Compilation](screenshots/compile.png) -->
<!-- ![Output](screenshots/output.png) -->
