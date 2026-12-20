#include <stdio.h>
int main()
{
    int n, result;
    printf("Enter N: ");
    scanf("%d", &n);
    if(n < 1)
    {
        printf("Invalid input");
        return 0;
    }
    switch(n % 4)
    {
        case 0:
            result = n;
            break;
        case 1:
            result = 1;
            break;
        case 2:
            result = n + 1;
            break;
        case 3:
            result = 0;
            break;
    }
    printf("XOR = %d", result);
    return 0;
}