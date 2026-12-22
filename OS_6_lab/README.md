# OS Lab 6: Process Creation, Execution and Synchronization

## Task 1: Parallel summation with fork()
```bash
gcc -Wall process_approach.c -o process_approach
./process_approach
```

```mermaid
flowchart TD
  P([Parent starts]) --> F1{fork 1}
  F1 -- child --> C1[10 + 5, exit]
  F1 -- parent --> F2{fork 2}
  F2 -- child --> C2[50 + 25, exit]
  F2 -- parent --> F3{fork 3}
  F3 -- child --> C3[100 + 200, exit]
  F3 -- parent --> W[wait x3]
  C1 -.-> W
  C2 -.-> W
  C3 -.-> W
  W --> E([Parent exits])
```

## Observation: does the output always appear in order 1, 2, 3?

## Screenshots
<!-- ![Output](screenshots/output.png) -->
