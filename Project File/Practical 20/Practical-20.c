#include <stdio.h>
long long factorial(int n)
{
    long long fact = 1;
    int i;
    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
}
int checkPrime(int n)
{
    int i;
    if (n <= 1)
        return 0;
    for (i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}
void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int num, a, b;
    printf("Enter a number to calculate factorial: ");
    scanf("%d", &num);
    if (num < 0 || num > 20)
        printf("Factorial is not supported for this number.\n");
    else
        printf("Factorial of %d = %lld\n", num, factorial(num));
    printf("Enter a number to check prime: ");
    scanf("%d", &num);
    if (checkPrime(num))
        printf("%d is a Prime Number.\n", num);
    else
        printf("%d is not a Prime Number.\n", num);
    printf("Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before Swapping: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After Swapping: a = %d, b = %d\n", a, b);
    return 0;
}
