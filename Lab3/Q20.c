#include <stdio.h>

int prime(int n) {
    if (n <= 1) {
        return 0;
    }

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (prime(n) == 1) {
        printf("The number is prime.");
    }
    else {
        printf("The number is not prime.");
    }

    return 0;
}