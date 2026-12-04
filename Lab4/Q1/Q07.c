#include <stdio.h>
#include <string.h>
int main(){
    char str1[100];
    printf("Enter first string: ");
    scanf("%[^\n]",str1);
    int a = strlen(str1);
    for(int i = 0;i <= a-1; i++){
        for(int j = 0;j<=a-2;j++){
            if(str1[j+1]<str1[j]){
            char temp;
            temp = str1[j];
            str1[j] = str1[j+1];
            str1[j+1] = temp;
            }
        }
    }
    printf("%s",str1);
    
    return 0;
}
    