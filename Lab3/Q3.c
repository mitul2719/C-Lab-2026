#include <stdio.h>

int main() {
    int a[10], b[10], t, i;
    
    printf("Enter 10 elements for the first array:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
    }
    
    printf("Enter 10 elements for the second array:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &b[i]);
    }
    
    for (i = 0; i < 10; i++) {
        t = a[i];
        a[i] = b[i];
        b[i] = t;
    }
    
    printf("\nFirst array after swapping:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", a[i]);
    }
    
    printf("\nSecond array after swapping:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", b[i]);
    }
    printf("\n");
    
    return 0;
}