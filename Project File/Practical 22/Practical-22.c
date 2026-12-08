#include <stdio.h>
int main()
{
    int marks[100], n, total = 0, high, low, i;
    float avg;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }
    high = low = marks[0];
    for (i = 1; i < n; i++)
    {
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low) low = marks[i];
    }
    avg = (float)total / n;
    printf("Total = %d", total);
    printf("\nAverage = %.2f", avg);
    printf("\nHighest = %d", high);
    printf("\nLowest = %d\n", low);
    int a[10][10], b[10][10], sum[10][10];
    int r, c, j;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter first matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    printf("Enter second matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &b[i][j]);
    printf("Sum of matrices:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
