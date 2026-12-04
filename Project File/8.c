#include <stdio.h>
int main()
{
    int a, b, c, maximum;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n", maximum);
    int num = 10;
    float decimal = 25.75;
    char letter = 'A';
    float result1 = (float)num;
    printf("Integer to Float = %.2f\n", result1);
    int result2 = (int)decimal;
    printf("Float to Integer = %d\n", result2);
    int result3 = (int)letter;
    printf("Character to Integer = %d\n", result3);
    int value = 66;
    char result4 = (char)value;
    printf("Integer to Character = %c", result4);
    return 0;
}
