#include <stdio.h>
struct Employee
{
    int id;
    char name[50];
    float salary;
    int phone[2];
};
int main()
{
    struct Employee emp[5];
    int i, j;
    printf("Enter details of 5 employees:\n");
    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);
        printf("Enter Employee ID: ");
        scanf("%d", &emp[i].id);
        printf("Enter Employee Name: ");
        scanf(" %49[^\n]", emp[i].name);
        printf("Enter Salary: ");
        scanf("%f", &emp[i].salary);
        for (j = 0; j < 2; j++)
        {
            printf("Enter Phone Number %d: ", j + 1);
            scanf("%d", &emp[i].phone[j]);
        }
    }
    printf("\n========== EMPLOYEE DETAILS ==========\n");
    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("Employee ID: %d\n", emp[i].id);
        printf("Employee Name: %s\n", emp[i].name);
        printf("Salary: %.2f\n", emp[i].salary);
        printf("Phone Numbers: ");
        for (j = 0; j < 2; j++)
        {
            printf("%d ", emp[i].phone[j]);
        }
        printf("\n");
    }
    return 0;
}
