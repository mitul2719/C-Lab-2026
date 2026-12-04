#include <stdio.h>

int main(){
    int a;
    printf("How many numbers do you want to enter : ");
    scanf("%d",&a);
    int arr[a],max = 0;
    for(int i = 0;i<a;i++){
        printf("Enter %d number : ",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i = 0;i<a;i++){
        if(arr[i] >= max)
        max = arr[i];
    }
    printf("Maximum number is : %d",max);
    return 0;
}