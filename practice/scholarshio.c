// #include<stdio.h>
// int main()
// {
//     int marks;
//     float income;
//     scanf("%d %f",&marks,&income);
//     if (marks>=90)
//     {
//         if (income<=300000)
//         {
//             printf("Full scholarship");
//         }
//         else
//         {
//             printf("No scholarship");
//         }
//     }
//     else if (marks>=75)
//     {
//         if (income<=500000)
//         {
//             printf("Half scholarship");
//         }
//         else 
//         {
//             printf("No scholarship");
//         }
//     }
//     else 
//     {
//         printf("no scholarship");
//     }
// }


#include<stdio.h>
int main()
{
    int marks;
    float income;
    scanf("%d %f",&marks,&income);
    if (marks>=90 && income<=300000)
    {
        printf("Full scholarship");
    }
    else if (marks>=75 && income<=500000)
    {
        printf("half scholarship");
    }
    else
    {
        printf("no scholarship");
    }
}