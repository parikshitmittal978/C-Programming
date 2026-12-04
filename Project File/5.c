#include <stdio.h>
int globalNumber = 100;
#define PI 3.14
int main()
{
    int age = 19;
    float marks = 89.5;
    char grade = 'A';
    const int MAX_MARKS = 100;
    printf("===== VARIABLE DETAILS =====\n");
    printf("Integer Value       : %d\n", age);
    printf("Float Value         : %.2f\n", marks);
    printf("Character Value     : %c\n", grade);
    printf("===== CONSTANT DETAILS =====\n");
    printf("Value of PI         : %.2f\n", PI);
    printf("Maximum Marks       : %d\n", MAX_MARKS);
    printf("Global Variable     : %d\n", globalNumber);
    return 0;
}
