#include <stdio.h>

int main(){
    int arr[3][3];
    for(int i = 0;i<3;i++){
        for(int j = 0;j<3;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int flag = 0;
    for(int i = 0;i<3;i++){
        for(int j = 0;j<3;j++){
            flag = flag + arr[i][j];
        }
        printf("sum of row %d elements is %d \n",i+1 , flag);
        flag = 0;
    }
    return 0;
}