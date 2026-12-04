#include <stdio.h>

int main(){
    int a[6] = {1,2,3,4,5,6};
    int b;
    printf("Enter a number to search : ");
    scanf("%d",&b);
    for(int i = 0;i < 6;i++){
        if(a[i] == b){
        printf("Entered number is present in this array at %d index",i);
        return 0;
        }
    }
    printf("Entered number is not in this array");
    return 0;
}