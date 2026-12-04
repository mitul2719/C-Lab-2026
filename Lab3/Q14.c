#include <stdio.h>

int main(){
    int n;
    printf("Enter the number for which you are searching for : ");
    scanf("%d",&n);
    int a[8] = {1,3,5,2,9,4,13,20};
    for(int i = 0;i<8;i++){
        if(a[i] == n){
        printf("%d is present in this array at %d index",n,i);
        return 0;
        }
    }
    printf("the enter number is not present in this array");
    return 0;
}