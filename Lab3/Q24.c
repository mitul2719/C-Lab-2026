#include <stdio.h>

struct Book {
    char name[100];
    char author[100];
    int price;
};

void readBook(struct Book *b) {
    printf("Enter price: ");
    scanf("%d", &b->price);

    printf("Enter book name: ");
    scanf(" %[^\n]", b->name);

    printf("Enter author name: ");
    scanf(" %[^\n]", b->author);
}

void displayBook(struct Book *b) {
    printf("\nBook Details:\n");
    printf("Price : %d\n", b->price);
    printf("Name  : %s\n", b->name);
    printf("Author: %s\n", b->author);
}

int main() {
    struct Book b1;
    readBook(&b1);
    displayBook(&b1);
    return 0;
}