#include <stdio.h>

int main(){
    int arr[3][3];
    int max = 0,min;
    for(int i = 0;i<3;i++){
        for(int j = 0;j<3;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    min = arr[0][0];
        for(int i = 0;i<3;i++){
            for(int j = 0;j<3;j++){
                if(max < arr[i][j])
                max = arr[i][j];
                    if(min > arr[i][j])
                    min = arr[i][j];
            }
        }
        printf("Minimum number is %d \n",min);
        printf("Maximum number is %d ",max);
    return 0;
}