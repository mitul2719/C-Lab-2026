#include <stdio.h>

int main(){
    int arr[3][3];
    int brr[3][3];
    for(int i = 0;i<3;i++){
        for(int j = 0;j<3;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\n");
    for(int i = 0;i<3;i++){
        for(int j = 0;j<3;j++){
            brr[j][i] = arr[i][j];
        }
    }
        for(int i = 0;i<3;i++){
            for(int j = 0;j<3;j++){
                printf("%d ",brr[i][j]);
        }
        printf("\n");
    }
    return 0;
}