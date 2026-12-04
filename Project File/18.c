// #include <stdio.h>
// int main()
// {
//     int first = 0, second = 1, next;
//     int i;
//     printf("First 10 Fibonacci numbers:\n");
//     for (i = 1; i <= 10; i++)
//     {
//         printf("%d ", first);

//         next = first + second;
//         first = second;
//         second = next;
//     }
//     return 0;
// }




// #include <stdio.h>
// int main()
// {
//     int n, i, sum = 0;
//     printf("Enter the value of N: ");
//     scanf("%d", &n);
//     for (i = 2; i <= n; i = i + 2)
//     {
//         sum = sum + i;
//     }
//     printf("Sum of even numbers up to %d = %d", n, sum);
//     return 0;
// }





#include <stdio.h>
int main()
{
    int i;
    printf("Break Statement:\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
        {
            break;
        }
        printf("%d ", i);
    }
    printf("\n\nContinue Statement:\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
        {
            continue;
        }
        printf("%d ", i);
    }
    printf("\n\nGoto Statement:\n");
    i = 1;
    start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }
    return 0;
}
