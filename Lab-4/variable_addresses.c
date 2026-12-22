#include <stdio.h>
#include <stdlib.h>

int global_var = 150; // Data segment
int bss_var;          // BSS segment

int main() {
    int local_var = 30;           // Stack
    static int local_static = 20; // Data segment

    int *heap_var = (int *)malloc(sizeof(int)); // Heap
    if (heap_var == NULL) {
        return 1;
    }
    *heap_var = 500;

    printf("....... Variable Addresses .......\n\n");
    printf("global_var:    %p (Data)\n", (void *)&global_var);
    printf("bss_var:       %p (BSS)\n", (void *)&bss_var);
    printf("local_var:     %p (Stack)\n", (void *)&local_var);
    printf("local_static:  %p (Data)\n", (void *)&local_static);
    printf("&heap_var:     %p (Stack - the pointer itself)\n", (void *)&heap_var);
    printf("heap_var:      %p (Heap - the data)\n", (void *)heap_var);

    free(heap_var);
    return 0;
}
