#include <stdio.h>

int main(){
int n,max = 0,smax = 0;
        printf("Enter how many numbers you put : ");
            scanf("%d",&n);
                int arr[n];
                for(int i = 0;i<n;i++){
                    printf("Enter %d number : ", i+1);
                    scanf("%d",&arr[i]);
                    if(max < arr[i])
                    max = arr[i];
                }
            printf("Maximum number is %d ", max);
                for(int j = 0;j<n;j++){
                    if(smax < arr[j] && arr[j] != max)
                    smax = arr[j];
                }
                    printf("\nSecond maximum number is %d",smax);
    return 0;
}