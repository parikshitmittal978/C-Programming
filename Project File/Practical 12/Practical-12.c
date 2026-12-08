#include <stdio.h>
int main()
{
    int num, original, temp;
    int digit, count = 0;
    int sum = 0, power, i;
    printf("Enter a number: ");
    scanf("%d", &num);
    original = num;
    temp = num;
    for (; temp > 0; temp = temp / 10)
    {
        count++;
    }
    temp = num;
    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;
        for (i = 1; i <= count; i++)
        {
            power = power * digit;
        }
        sum = sum + power;
    }
    if (sum == original)
    {
        printf("%d is an Armstrong number.", original);
    }
    else
    {
        printf("%d is not an Armstrong number.", original);
    }
    return 0;
}
