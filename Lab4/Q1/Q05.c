#include <stdio.h>
#include <string.h>
int main(){
    char str1[100];
    int a=0,b=0,c=0,d=0;
    printf("Enter first string: ");
    gets(str1);
    for(int i = 0;str1[i] != '\0';i++){
        if( 48 <= str1[i] && str1[i] <=57)
        a++;
        else if(65 <= str1[i] && str1[i] <= 90)
        b++;
        else if(97 <= str1[i] && str1[i] <= 122)
        c++;
        else 
        d++;
    }
    
printf("total number of uppercase letters is %d\n",b);
printf("total number of lowercase letters is %d\n",c);
printf("total number of special characters is %d\n",d);
printf("total number of digits is %d\n",a);
    return 0;
}
    