#include <stdio.h>
int factorial(int n){
    int flag = 1;
    for(int i = 1;i <= n;i++){
        flag = i*flag;
    }
    return flag;
}
int ncr(int n,int r){
    int a;
    a = factorial(n)/(factorial(r)*factorial(n-r));
    return a;
}
int main(){
    int n,r,a;
    printf("Enter N : ");
    scanf("%d",&n);
    printf("Enter R : ");
    scanf("%d", &r);
    a = ncr(n,r);
    printf("%d ",a);
    return 0;
}