#include <stdio.h>
void evenodd(int n){
if(n%2 == 0)
printf("Entered number is even number");
else
printf("Entered number is odd number");
return;
}
int main(){
    int a;
    printf("enter number : ");
    scanf("%d", &a);
    evenodd(a);
    return 0;
}