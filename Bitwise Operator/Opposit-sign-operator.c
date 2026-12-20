#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter two non-zero numbers: ");
    scanf("%d%d", &a, &b);
    if((a < 0) != (b < 0))
        printf("Opposite signs");
    else
        printf("Same signs");
    return 0;
}