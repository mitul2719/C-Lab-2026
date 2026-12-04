#include <stdio.h>
#include <string.h>

int main(){
    char str[100],str1[100];
    printf("Enter string : ");
    scanf("%s",str);
    int a = strlen(str); 
    strcpy(str1,str);
    for(int i = 0;str[i] != '\0';i++){
        if(str[i] != str1[a - 1 - i]){
            printf("Entered string is not pallindrome");
            return 0;
        }
}
printf("Entered string is a pallindrome");
    return 0;
}