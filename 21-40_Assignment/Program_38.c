#include <stdio.h>

struct student
{
    char name[50];
    int roll;
    float marks;
};

int main()
{
    struct student s;

    printf("Enter student name: ");
    scanf("%s", s.name);

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("Enter marks: ");
    scanf("%f", &s.marks);

    printf("\nStudent Details\n");

    printf("Name = %s\n", s.name);
    printf("Roll Number = %d\n", s.roll);
    printf("Marks = %.2f", s.marks);

    return 0;
}