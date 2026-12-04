#include <stdio.h>
#include <string.h>
int main(){
    char str1[100],str2[100];
    printf("Enter first string: ");
     gets(str1);

    printf("Enter second string: ");
    gets(str2);
    int a = strcmp(str1,str2);
    if(a == 0)
    printf("both strings are equal");
    else
    printf("Both entered strings are not equal");
    return 0;
}