#include <stdio.h>

int main(){
    int a,b,c;
    printf("Enter a number : ");
    scanf("%d",&a);
    int* ptr = &a;
    b = (*ptr)*(*ptr);
    c = b*(*ptr);
    printf("square is %d\n",b);
    printf("cube is : %d",c);

    return 0;
}