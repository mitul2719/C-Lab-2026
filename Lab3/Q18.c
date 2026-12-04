#include <stdio.h>
void exchange(int a,int b){
    int c;
    c = a;
    a = b;
    b = c;
    printf("a = %d\n",a);
    printf("b = %d",b);
    return;
}

int main(){
    int x,y;
    printf("Enter a :");
    scanf("%d",&x);
    printf("Enter b :");
    scanf("%d",&y);
    exchange(x,y);
    
    return 0;
}