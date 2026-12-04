#include <stdio.h>

int main(){
    int a,b = 1;
    printf("Enter number : ");
    scanf("%d", &a);
    for(int i = 1; i <=a; i++){
        printf("%d\n", b);
        b = b + 2;
    }
    return 0;
}