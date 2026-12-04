#include <stdio.h>

int main() {
    char str1[100];
    int b = 0;
    
    printf("Enter a string: ");
    scanf("%[^\n]", str1);
    
    char *ptr = str1;
    int a = 0; 
    
    while (*ptr != '\0') {
        if (*ptr == ' ' || *ptr == '\t' || *ptr == '\n') {
            a = 0; 
        } 
        else {
            if (a == 0) {
                b++;
                a = 1; 
            }
        }
        
        ptr++; 
    }
    
    printf("Total number of words is: %d\n", b);
    return 0;
}