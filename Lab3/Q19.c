#include <stdio.h>
void fibonacci(int n){
int a = 1,b = 1;
int flag = 1;
printf("1 ");
for(int i = 1;i<n;i++){
a = flag;
flag = a + b;
b = a;
printf("%d ",a);
}
return;
}
int main(){

    int n;
    printf("Enter number : ");
    scanf("%d",&n);
    fibonacci(n);
    
    return 0;
}