#include <stdio.h>

int main(){
    char str[200],arr[200];
    printf("Enter your string : ");
    gets(str);
    int size = 0;
    for(int i = 0;str[i] != '\0';i++){
        size++;
    }
    for(int j = 0;str[j] != '\0';j++){
        arr[size - 1 - j] = str[j];
    }
    puts(arr);
    return 0;
}