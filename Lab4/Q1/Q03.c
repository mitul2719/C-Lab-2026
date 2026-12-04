#include <stdio.h>
#include <string.h>
int main(){
    char str1[100];
    int a = 0;
    printf("Enter first string: ");
    gets(str1);
    for(int i = 0;str1[i] != '\0';i++){
        if(str1[i] == 'i' || str1[i] == 'a' || str1[i] == 'u' || str1[i] == 'o' || str1[i] == 'e')
        a++;
    }
    printf("Entered string has %d vowels",a);
    return 0;
}
    