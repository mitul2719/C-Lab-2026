#include <stdio.h>
#include <string.h>
int main(){
    char str1[100];
    int b = 0,a = 0;
    printf("Enter first string: ");
    scanf("%[^\n]",str1);
    for(int i = 0;str1[i] != '\0';i++){
        if(str1[i] != ' ' && str1[i+1] == ' ' || str1[i+1] == '\0'){
            b++;
        }
    }
    for(int i = 0;str1[i] != '\0';i++){
        if(str1[i] != '\0' && str1[i] != ' ')
        a++;
    }

    printf("Total number of character is %d\n",a);
    printf("Total number of words is %d",b);
    return 0;
}
    