# OS Lab 7: POSIX Threads

| File | Scenario |
|---|---|
| `scenario1_no_join.c` | Thread created, never joined |
| `scenario2_join.c` | Synchronised with `pthread_join` |
| `scenario3_concurrency.c` | Interleaved execution |
| `scenario4_argument.c` | Passing an argument to a thread |
| `scenario5_sequential.c` | Two workloads, one thread |
| `scenario6_parallel.c` | Two workloads, two threads |
| `scenario7_parallel_padded.c` | Extra: two threads, counters on separate cache lines |

## Build and run
```bash
for f in scenario*.c; do gcc -Wall -pthread "$f" -o "${f%%_*}"; done
./scenario1
```

## Timing
```bash
/usr/bin/time -f "user %U s, system %S s, CPU %P, wall %e s" ./scenario5
/usr/bin/time -f "user %U s, system %S s, CPU %P, wall %e s" ./scenario6
```

| Metric | Sequential | Parallel |
|---|---|---|
| User time | | |
| System time | | |
| CPU utilisation | | |
| Wall-clock time | | |
| Speedup (sequential wall / parallel wall) | 1.0x | |

## Observations

## Screenshots
<!-- ![Output](screenshots/output.png) -->
