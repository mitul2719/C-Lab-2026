#include <stdio.h>
#include <string.h>
int main(){
    char str1[100];
    int a = 0;
    printf("Enter string: ");
    scanf("%[^\n]",str1);
    char* ptr = str1;
    for(int i = 0;*(ptr+i) != '\0';i++){
        if(*(ptr+i) == 'i' || *(ptr+i) == 'a' || *(ptr+i) == 'u' || *(ptr+i) == 'o' || *(ptr+i) == 'e')
        a++;
    }
    printf("Entered string has %d vowels",a);
    return 0;
}
    