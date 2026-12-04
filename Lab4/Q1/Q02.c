#include <stdio.h>
#include <string.h>
int main(){
    char str1[100],a;

    printf("Enter first string: ");
    scanf("%[^\n]",str1);
    printf("Enter the character you want to search : ");
    scanf(" %c",&a);
    for(int i = 0;str1[i] != '\0';i++){
        if(a == str1[i]){
        printf("Entered character is present in this string");
        return 0;}
    }
    printf("Entered character is not present in this string");
    return 0;
}
    