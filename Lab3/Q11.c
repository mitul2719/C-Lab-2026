#include <stdio.h>

int main(){
     int arr[3][3];
printf("Enter entries of 1st matrix \n");
    for(int i = 0;i<3;i++){
        for(int j = 0;j<3;j++){
            scanf("%d",&arr[i][j]);
        }
    }
     int brr[3][3];
printf("Enter entries of 2nd matrix \n");
    for(int i = 0;i<3;i++){
        for(int j = 0;j<3;j++){
            scanf("%d",&brr[i][j]);
        }
    }
    int crr[3][3];
printf("The subtraction of two matrix is : \n");
    for(int i = 0;i<3;i++){
        for(int j = 0;j<3;j++){
            crr[i][j] = arr[i][j] - brr[i][j];
            printf("%d ",crr[i][j]);
        }
        printf("\n");
    }
    return 0;
}