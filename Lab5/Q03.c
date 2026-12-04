#include <stdio.h>

int main(){
    char str1[] = "My name is mitul jain";
    char* ptr = str1;
    char* ptr1 = str1;
    int a = 0,b = 0;
    for(int i = 0;*ptr != '\0';i++){
        a++;
        *ptr++;
    }
    for(int i = 0;*ptr1 != '\0';i++){
        b++;
        if(*ptr1 == ' ')
        b--;
        *ptr1++;
    }
    printf("with spaces %d\n",a);
    printf("Without spaces %d",b);
    return 0;
}
