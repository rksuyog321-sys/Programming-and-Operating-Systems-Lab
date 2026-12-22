#include <stdio.h>

int main() {
    char name[50];

    printf("Enter your name: ");
    // Read a word from standard input (max 49 characters)
    scanf("%49s", name);

    printf("Hello, %s! Welcome to OS Class.\n", name);
    return 0;
}
