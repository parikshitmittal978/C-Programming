#include <stdio.h>
int main()
{
    int a = 20;
    float b = 15.5;
    double c = 25.6789;
    char ch = 'A';
    short int x = 10;
    long int y = 50000;
    unsigned int z = 100;
    signed int p = -50;
    printf("===== DATA TYPES =====\n");
    printf("Integer       = %d\n", a);
    printf("Float         = %.2f\n", b);
    printf("Double        = %.4lf\n", c);
    printf("Character     = %c\n", ch);
    printf("===== TYPE MODIFIERS =====\n");
    printf("Short Integer    = %hd\n", x);
    printf("Long Integer     = %ld\n", y);
    printf("Unsigned Integer = %u\n", z);
    printf("Signed Integer   = %d\n", p);
    printf("===== SIZE OF DATA TYPES =====\n");
    printf("Size of int       = %zu bytes\n", sizeof(a));
    printf("Size of float     = %zu bytes\n", sizeof(b));
    printf("Size of double    = %zu bytes\n", sizeof(c));
    printf("Size of char      = %zu bytes\n", sizeof(ch));
    printf("Size of short int = %zu bytes\n", sizeof(x));
    printf("Size of long int  = %zu bytes\n", sizeof(y));
    printf("===== ARITHMETIC OPERATIONS =====\n");
    printf("Addition       = %d\n", a + 10);
    printf("Subtraction    = %d\n", a - 5);
    printf("Multiplication = %d\n", a * 2);
    printf("Division       = %d\n", a / 2);
    printf("Modulus        = %d\n", a % 3);
    return 0;
}
