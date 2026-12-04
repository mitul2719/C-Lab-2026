#include <stdio.h>

struct Employee {
    int emp_no;
    char emp_name[50];
    float basic_pay;
};

int main() {
    struct Employee employ[50];
    struct Employee *ptr = employ;
    int n, i;

    printf("Enter the number of employees (max 50): ");
    scanf("%d", &n);

    if (n > 50 || n <= 0) {
        printf("Please enter a valid number between 1 and 50.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter details for employee %d:\n", i + 1);
        
        printf("Employee Number: ");
        scanf("%d", &(ptr + i)->emp_no);
        
        printf("Employee Name: ");
        scanf("%s", (ptr + i)->emp_name);
        
        printf("Basic Pay: ");
        scanf("%f", &(ptr + i)->basic_pay);
    }
    for (i = 0; i < n; i++) {
        printf("\nEmployee %d:\n", i + 1);
        printf("Employee Number: %d\n", (ptr + i)->emp_no);
        printf("Employee Name: %s\n", (ptr + i)->emp_name);
        printf("Basic Pay: %.2f\n", (ptr + i)->basic_pay);
    }

    return 0;
}