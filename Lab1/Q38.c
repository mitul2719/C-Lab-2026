#include <stdio.h>

int main(){
    int a,b = 1,c;
    printf("Enter number : ");
    scanf("%d",&a);
    for(int i = 1;i <= a;i++){
        c = b*b;
        printf("%d\n",c);
        b++;
    }
    return 0;
}