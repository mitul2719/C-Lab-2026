#include <stdio.h>
#include <string.h>

int main(){
    char str[100];
    printf("Enter string : ");
    scanf("%[^\n]",str);
    char* ptr = str;
    int a = strlen(str);
    for(int i = 0;i<=a-1;i++){
        for(int j = 0;j<=a-2;j++){
            if(*(ptr+j)>*(ptr+j+1)){
            char temp;
            temp = *(ptr+j);
            *(ptr+j) = *(ptr+1+j);
            *(ptr+1+j) = temp;
            }
    }
    }
    printf("%s",str);
    return 0;
}