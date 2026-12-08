#include <stdio.h>
int x = 100;
void autoExample()
{
    auto int a = 10;
    a++;
    printf("Auto variable: %d\n", a);
}
void staticExample()
{
    static int b = 10;
    b++;
    printf("Static variable: %d\n", b);
}
void registerExample()
{
    register int c = 20;
    c++;
    printf("Register variable: %d\n", c);
}
void externExample()
{
    extern int x;
    printf("Extern variable: %d\n", x);
}
int main()
{
    printf("First function call:\n");
    autoExample();
    staticExample();
    registerExample();
    externExample();
    printf("\nSecond function call:\n");
    autoExample();
    staticExample();
    registerExample();
    externExample();
    return 0;
}
