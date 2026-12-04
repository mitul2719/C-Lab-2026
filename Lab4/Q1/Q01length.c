#include <stdio.h>
#include <string.h>
int main(){
    char str1[100];
    printf("Enter first string: ");
    gets(str1);
    int a = strlen(str1);
    printf("length of the string is %d",a);
    return 0;
}
    