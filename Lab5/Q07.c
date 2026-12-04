#include <stdio.h>

int main() {
    char str1[100], str2[100];
    
    printf("Enter a string: ");
    scanf("%[^\n]", str1);
    char *ptr1 = str1;
    char *ptr2 = str2;
    int a = 0;
    while (*ptr1 != '\0') {
        a++;
        ptr1++;
    }
    ptr1--;
    for (int i = 0; i < a; i++) {
        *ptr2 = *ptr1;
        ptr2++;
        ptr1--;
    }
     *ptr2 = '\0';
     printf("Reversed string: %s\n", str2);
     return 0;
}