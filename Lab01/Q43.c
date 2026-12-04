#include <stdio.h>

int main() {
    float a, b = 0;

    printf("Enter the sales amount: ");
    scanf("%f", &a);

    if (a < 0) {
        printf("Sales amount cannot be negative.\n");
        return 1;
    }

    if (a <= 500) {
        b = a * 0.05;
    }
    else if (a > 500 && a <= 2000) {
        b = 35 + (a - 500) * 0.10;
    }
    else if (a > 2000 && a <= 5000) {
        b = 185 + (a - 2000) * 0.12;
    }
    else {
        b = a * 0.125;
    }

    printf("Total Commission = Rs. %f\n", b);

    return 0;
}