// #include<stdio.h>
// int changevalue(int x)
// {
//     x=121;
// }
// int main()
// {
//     int x=35;
//     printf("%d",x);
//     changevalue(x);
// }



// #include<stdio.h>
// int changevalue(int *x)
// {
//     *x=121;
// }
// int main()
// {
//     int x=35;
//     printf("%d \n",x);
//     changevalue(&x);
//     printf("%d",x);
// }



#include<stdio.h>
int main()
{
    int a=5;
    printf("%d",a++ +  ++a);
}