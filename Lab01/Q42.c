#include <stdio.h>

int main(){
    int a;
    printf("Enter a number : ");
    scanf("%d",&a);
    for(int i = 2;i<a;i++){
        if(a%i == 0){
        printf("Entered number is composite number ");
        return 0;}
    }
    printf("Entered number is prime number ");
    return 0;
}