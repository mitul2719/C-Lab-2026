#include <stdio.h>
int main(){
    char str[] = "helloworld";
    int i = 0;
    while(str[i] != '\0'){
        i++;
    }
    printf("%d",i);
    return 0;
}