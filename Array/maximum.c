// #include<stdio.h>
// int main()
// {
//     int a[]={ 629,2961,419654,4872,598};
//     int d,b,c;
//     printf(" enter d=");
//     scanf(" \n %d",&d);
//     printf(" enter b=");
//     scanf(" \n %d",&b);
//     printf(" enter c=");
//     scanf(" \n %d",&c);
//     if (d>b)
//     {
//         if (d>c)
//         {
//            printf(" d is biggest no");
//         }
//     else 
//     {
//         printf(" c is biggest no ");
//     }   
//     }
//    {
//     if (b>c)
//     {
//         printf(" b is biggest no");
//     }
//     else 
//     {
//         printf(" c is biggest no ");

//     }
//    }
//     return(0);
// }





#include<stdio.h>
int main()
{
    int a[5];
    int i,max=0;
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
        if(max < a[i])
        {
            max=a[i];
        }
    }
    printf("%d",max);
}