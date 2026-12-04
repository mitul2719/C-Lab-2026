#include <stdio.h>
void vowel(char n){
if(n == 'a' || n == 'e' || n == 'i' || n == 'o' || n == 'u')
printf("Entered character is vowel");
else
printf("Entered character is not vowel");
return;
}

int main(){
    char a;
    printf("Enter a character : ");
    scanf("%c",&a);
    vowel(a);
    
    return 0;
}