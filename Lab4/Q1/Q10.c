#include <stdio.h>

int main() {
    char name[100];
    int i = 0;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    while (name[i] != '\0' && name[i] != '\n') {
        printf("Character: '%c' = ASCII Code: %d\n", name[i], (int)name[i]);
        i++;
    }

    return 0;
}