#include <stdio.h>

int main(){
    int a;
    printf("Enter number of lines : ");
    scanf("%d",&a);
    for(int i = 1;i <= a;i++){
        int b = 1;
        for(int j = 1;j <= i;j++){
            printf("%d",b);
            b++;
        }
        printf("\n");
    }
    return 0;
}