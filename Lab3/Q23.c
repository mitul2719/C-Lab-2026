#include <stdio.h>

struct book{
    char name[100];
    char author[100];
    int price;
};
int main(){
    struct book a;
    printf("Enter price :");
    scanf("%d",&a.price);

    printf("Enter name :");
    scanf(" %[^\n]", a.name);

    printf("Enter name of author : ");
    scanf(" %[^\n]", a.author);

    printf("\n Book Information \n");
    printf("Price : %d\n", a.price);
    printf("Name : %s\n", a.name);
    printf("Author: %s", a.author);
    return 0;
}