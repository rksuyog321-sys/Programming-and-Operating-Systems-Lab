# Lab 3: Investigating Process Lifecycles and OS Interaction

## Task 1: Long-running process

A process that stays alive for 30 seconds so it can be inspected with `ps` while running in the background.

```bash
gcc task1_alive.c -o task1
./task1
```

```mermaid
flowchart TD
  A([Start]) --> B[Print starting message]
  B --> C{i <= 30?}
  C -- Yes --> D[sleep 1 second, i++]
  D --> C
  C -- No --> E[Print finished message]
  E --> F([Exit 0])
```

<!-- Add your screenshot: ![Task 1 output](screenshots/task1.png) -->

## Task 2: PID and PPID

`getpid()` returns the process's own ID and `getppid()` returns its parent's ID, usually the shell.

```bash
gcc task2_identity.c -o task2
./task2
```

```mermaid
flowchart TD
  A([Start]) --> B[getpid and getppid]
  B --> C[Print both IDs]
  C --> D[sleep 20 seconds]
  D --> E([Exit 0])
```

<!-- Add your screenshot: ![Task 2 output](screenshots/task2.png) -->

## Task 3: Exit codes

The return value of `main` goes back to the shell, which stores it in `$?`. 0 means success.

```bash
gcc task3_exit.c -o task3
./task3
```

```mermaid
flowchart TD
  A([Start]) --> B[/Read number/]
  B --> C{num > 0?}
  C -- Yes --> D([Print Success, exit 0])
  C -- No --> E([Print Failure, exit 1])
```

<!-- Add your screenshot: ![Task 3 output](screenshots/task3.png) -->

## Task 4: Standard I/O

`scanf` reads from standard input (stdin) and `printf` writes to standard output (stdout).

```bash
gcc task4_input.c -o task4
./task4
```

```mermaid
flowchart TD
  A([Start]) --> B[/Read name from stdin/]
  B --> C[/Write greeting to stdout/]
  C --> D([Exit 0])
```

<!-- Add your screenshot: ![Task 4 output](screenshots/task4.png) -->

## Task 5: Conditional termination

The program branches on user input, and its exit code tells a script whether to continue or stop.

```bash
gcc task5_control.c -o task5
./task5
```

```mermaid
flowchart TD
  A([Start]) --> B[Print PID]
  B --> C[/Read choice/]
  C --> D{choice == 1?}
  D -- Yes --> E[sleep 5 seconds]
  E --> F([Exit 0])
  D -- No --> G([Exit 1])
```

<!-- Add your screenshot: ![Task 5 output](screenshots/task5.png) -->

