// #include <stdio.h>
// long long factorial(int n)
// {
//     int i;
//     long long fact = 1;
//     for (i = 1; i <= n; i++)
//     {
//         fact = fact * i;
//     }
//     return fact;
// }
// int main()
// {
//     int num;
//     printf("Enter a number: ");
//     scanf("%d", &num);
//     if (num < 0 || num > 20)
//     {
//         printf("Please enter a number between 0 and 20.");
//     }
//     else
//     {
//         printf("Factorial of %d = %lld", num, factorial(num));
//     }
//     return 0;
// }





#include <stdio.h>
int checkPrime(int n)
{
    int i;
    if (n <= 1)
    {
        return 0;
    }
    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }
    return 1;
}
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (checkPrime(num))
    {
        printf("%d is a Prime Number.", num);
    }
    else
    {
        printf("%d is Not a Prime Number.", num);
    }
    return 0;
}






// #include <stdio.h>
// void swap(int *a, int *b)
// {
//     int temp;
//     temp = *a;
//     *a = *b;
//     *b = temp;
// }
// int main()
// {
//     int num1, num2;
//     printf("Enter first number: ");
//     scanf("%d", &num1);
//     printf("Enter second number: ");
//     scanf("%d", &num2);
//     printf("\nBefore Swapping:\n");
//     printf("First number = %d\n", num1);
//     printf("Second number = %d\n", num2);
//     swap(&num1, &num2);
//     printf("\nAfter Swapping:\n");
//     printf("First number = %d\n", num1);
//     printf("Second number = %d\n", num2);
//     return 0;
// }
