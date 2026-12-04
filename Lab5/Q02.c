#include <stdio.h>

int main(){
    int arr1[4] = {1,2,3,4},arr2[4],arr[4];
    int* ptr = arr1;
    int* ptr2 = arr2;
    for(int i = 0;i<4;i++){
        *ptr2 = *ptr;
        ptr++;
        ptr2++;
        arr[4-1-i] = arr2[i];
    }
    for(int i = 0;i < 4;i++){
        printf("%d",arr[i]);
    }
    return 0;
}