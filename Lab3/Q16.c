#include <stdio.h>
#include <math.h>
void palindrome(int n){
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
     l = l*10 + j;
    }
    if(l == m)
    printf("Entered number is palindrome");
    else
    printf("Entered number is not palindrome");
    return;
}

int main(){
    int a;
    printf("Enter number : ");
    scanf("%d",&a);
    palindrome(a);
    
    return 0;
}