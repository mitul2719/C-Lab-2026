#include <stdio.h>

int main(){
    int a;
    printf("Enter number of lines : ");
    scanf("%d",&a);
    for(int i = 1;i <= a;i++){
        for(int j = 1;j <= a;j++){
            if(i == j)
            printf("1");
            else
            printf("0");
        }
        printf("\n");
    }
    return 0;
}