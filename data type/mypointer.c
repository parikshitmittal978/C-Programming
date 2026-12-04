// #include<stdio.h>
// int main()
// {
//     int a=15;
//     int *b=&a;
//     printf("%d\n",&a);
//     printf("%d\n",a);
//     printf("%d\n",b);
//     printf("%d",*b);
//     a=65;
//     printf("\n%d",*b);
//     return(0);
// }



#include<stdio.h>
int main()
{
    int a=44;
    int *b=&a;
    printf("%d \n",&a);
    printf("%d\n",a);
    printf("%d\n",&b);
    printf("%d\n",*b);
    a=75;
    printf("%d",*b);
    return(0);
}