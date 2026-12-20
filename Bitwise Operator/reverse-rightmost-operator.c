#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    n = n & (n - 1);
    printf("Result = %d", n);
    return 0;
}