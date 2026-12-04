#include <stdio.h>

int main() {
    int n, i, j, m, t;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n - 1; i++) {
        m = i; 
        for (j = i + 1; j < n; j++) {
            if (a[j] < a[m]) {
                m = j; 
            }
        }   
        if (m != i) {
            t = a[i];
            a[i] = a[m];
            a[m] = t;
        }
    }
    printf("\nSorted array in ascending order:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}