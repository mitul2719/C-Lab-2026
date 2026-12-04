#include <stdio.h>
#include <string.h>
int main(){
    char str1[100],arr[100];
    printf("Enter first string: ");
    gets(str1);
    
    for(int i = 0;str1[i] != '\0';i++){
        str1[i] = str1[i] - 32;
    }
    printf("%s",str1);

    return 0;
}
    