#include <stdio.h>

int main() {
    int num;
    int sum = 0;

    printf("Enter numbers (enter a negative number to stop):\n");

    while (1) {
        printf("Enter number: ");
        scanf("%d", &num);
        if (num < 0) {
            break;
        }

        sum = sum + num;
    }

    printf("\nSum of the entered numbers = %d\n", sum);

    return 0;
}