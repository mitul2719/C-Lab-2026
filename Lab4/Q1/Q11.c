#include <stdio.h>
#include <string.h>

int main(){
    int a;
    printf("Enter number of names : ");
    scanf("%d",&a);
    char str[a][100],temp[100];
    for(int i = 1;i<=a;i++){
        printf("Enter %d name : ",i);
        scanf("%s",str[i-1]);
    }
    for(int i = 0;i <= a -1;i++){
        for(int j = 0;j < a-i-1;j++){
            if(strcmp(str[j],str[j+1]) > 0){
                strcpy(temp,str[j]);
                strcpy(str[j],str[j+1]);
                strcpy(str[j+1],temp);
            }
        }
    }
    for(int i = 0;i<a;i++){
        printf("%s\n",str[i]);
    }
    return 0;
}