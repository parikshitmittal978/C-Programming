#include <stdio.h>
int main(void) {
    int n;
    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of students.\n");
    }
    float marks[n];
    for (int i = 0; i < n; i++) {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%f", &marks[i]);
    }
    float total = marks[0];
    float highest = marks[0];
    float lowest = marks[0];
    for (int i = 1; i < n; i++) {
        total += marks[i];
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }
    float average = total / n;
    printf("\n--- Student Marks Summary ---\n");
    printf("Total:   %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Highest: %.2f\n", highest);
    printf("Lowest:  %.2f\n", lowest);
    int rows, cols;
    printf("\nEnter number of matrix rows: ");
    scanf("%d", &rows);
    printf("Enter number of matrix columns: ");
    scanf("%d", &cols);
    if (rows <= 0 || cols <= 0) {
        printf("Matrix dimensions must be positive.\n");
    }
    float a[rows][cols], b[rows][cols], sum[rows][cols];
    printf("\nEnter elements for Matrix A:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%f", &a[i][j]);
        }
    }
    printf("\nEnter elements for Matrix B:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("B[%d][%d]: ", i, j);
            scanf("%f", &b[i][j]);
        }
    }
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }
    printf("\n--- Matrix Addition Result (A + B) ---\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%.2f\t", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}