#include <stdio.h>

int main(){
    char str1[100] = "hello";
    char str2[100] = "world";
        int i = 0;
    while(str1[i] != '\0'){
        i++;
    }
    
    for(int j = 0;str2[j] != '\0';i++,j++){
        str1[i] = str2[j];
    }
    printf("%s",str1);
    return 0;
}