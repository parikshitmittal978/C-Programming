#include <stdio.h>
struct Student
{
    int roll;
    char name[50];
    int age;
    float marks;
};
int main()
{
    struct Student s[100];
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);
    if (n <= 0 || n > 100)
    {
        printf("Invalid number of students!");
        return 0;
    }
    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d:\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &s[i].roll);
        printf("Enter Name: ");
        scanf(" %49[^\n]", s[i].name);
        printf("Enter Age: ");
        scanf("%d", &s[i].age);
        printf("Enter Marks: ");
        scanf("%f", &s[i].marks);
    }
    printf("\n===== STUDENT DETAILS =====\n");
    for (i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number: %d\n", s[i].roll);
        printf("Name: %s\n", s[i].name);
        printf("Age: %d\n", s[i].age);
        printf("Marks: %.2f\n", s[i].marks);
    }
    return 0;
}
