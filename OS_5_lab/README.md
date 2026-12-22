# OS Lab 5: C Functions by Arguments and Return Values

| Type | File | Signature | Output |
|---|---|---|---|
| No arguments, no return | `type1_no_args_no_return.c` | `void print_something(void)` | No arguments and No return! |
| No arguments, with return | `type2_no_args_with_return.c` | `int get_fixed_number(void)` | Got: 42 |
| With arguments, no return | `type3_args_no_return.c` | `void print_sum(int a, int b)` | Sum is: 8 |
| With arguments and return | `type4_args_with_return.c` | `int add(int a, int b)` | Result: 8 |

## How to run
```bash
gcc -Wall type1_no_args_no_return.c -o type1 && ./type1
gcc -Wall type2_no_args_with_return.c -o type2 && ./type2
gcc -Wall type3_args_no_return.c -o type3 && ./type3
gcc -Wall type4_args_with_return.c -o type4 && ./type4
```

## Summary of observations

## Screenshots
<!-- ![Output](screenshots/output.png) -->
