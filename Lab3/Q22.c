#include <stdio.h>
void max(int arr[6]){
    int max = 0;
    for(int i = 0;i<6;i++){
        scanf("%d",&arr[i]);
        if(max < arr[i])
        max = arr[i];
    }
    printf("%d",max);
}
int main(){
    int arr[6];
    max(arr);
    
    return 0;
}