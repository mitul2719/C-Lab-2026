#include <stdio.h>
#include <math.h>
void armstrong(int n){
    int count = 0,j,k,l = 0,m;
    k = n;
    m = n;
    for(int i = 0;n!=0;i++){
        n = n/10;
        count = count + 1;
    }
    for(int i = 1;i <= count;i++){
     j = k%10;
     k = k/10; 
     l = pow(j,count) + l;
    }
    if(l == m)
    printf("Entered number is armstrong ");
    else
    printf("Entered number is not armstrong ");
    return;
}

int main(){
    int a;
    printf("Enter number : ");
    scanf("%d",&a);
    armstrong(a);
    
    return 0;
}