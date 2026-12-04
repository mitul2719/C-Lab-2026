#include <stdio.h>
#include <string.h>

struct Student {
    int roll_no;
    char name[50];
    float marks;
};
void marks(struct Student s[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        
        printf("Roll Number: ");
        scanf("%d", &s[i].roll_no);

        printf("Name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Total Marks: ");
        scanf("%f", &s[i].marks);
    }
}


void display(struct Student s[], int n) {
    printf("Students with Marks Greater Than 500:\n");
    
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (s[i].marks > 500) {
            printf("Roll No : %d\n", s[i].roll_no);
            printf("Name    : %s\n", s[i].name);
            printf("Marks   : %.2f\n", s[i].marks);
            printf("\n");
            found = 1;
        }
    }
    
    if (!found) {
        printf("No student scored more than 500 marks.\n");
    }
}

int main() {
    int n = 10;
    struct Student students[n];

    printf(" Enter Information for %d Students \n", n);
    marks(students, n);

    display(students, n);

    return 0;
}