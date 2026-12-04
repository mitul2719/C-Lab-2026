#include <stdio.h>

int main() {
    int units;
    float amount = 0;

    printf("Enter the number of units consumed: ");
    scanf("%d", &units);

    if (units < 0) {
        printf("Units consumed cannot be negative.\n");
        return 1;
    }

    if (units <= 200) {
        amount = units * 0.50;
    }
    else if (units <= 400) {
        amount = 100 + (units - 200) * 0.65;
    }
    else if (units <= 600) {
        amount = 230 + (units - 400) * 0.80;
    }
    else {
        amount = 425 + (units - 600) * 1.25; 
    }

    printf("Total Amount to be Paid =  %f\n", amount);

    return 0;
}