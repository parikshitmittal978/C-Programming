#include <stdio.h>
int main()
{
    int marks;
    char grade;
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);
    if (marks < 0 || marks > 100)
    {
        printf("Invalid Marks! Please enter marks between 0 and 100.\n");
        return 0;
    }
    else if (marks >= 90)
    {
        grade = 'A';
    }
    else if (marks >= 80)
    {
        grade = 'B';
    }
    else if (marks >= 70)
    {
        grade = 'C';
    }
    else if (marks >= 60)
    {
        grade = 'D';
    }
    else if (marks >= 40)
    {
        grade = 'E';
    }
    else
    {
        grade = 'F';
    }
    printf("Marks = %d\n", marks);
    printf("Grade = %c\n", grade);
    printf("Remarks: ");
    switch (grade)
    {
        case 'A':
            printf("Excellent Performance!");
            break;
        case 'B':
            printf("Very Good Performance!");
            break;
        case 'C':
            printf("Good Performance!");
            break;
        case 'D':
            printf("Satisfactory Performance!");
            break;
        case 'E':
            printf("Passed! Keep Improving.");
            break;
        case 'F':
            printf("Failed! Work Harder.");
            break;
        default:
            printf("Invalid Grade.");
    }
    printf("\n");
    return 0;
}