// #include<stdio.h>
// int main()
// {
//     int x[]={31,3,5,57,58,7},i,temp;
//     int length=sizeof(x)/sizeof(x[0]);
//     printf("\n******************\n");
//     for (i=0;i<length;i++)
//     {
//         printf("%d ",x[i]);
//     }

//     printf("\n********************\n");
//     for(i=0;i<length;i++)
//     {
//         if(x[i]<x[i+1])
//         {
//             temp=x[i];
//             x[i]=x[i+1];
//             x[i+1]=temp;
//         }
//     }
//     printf("\n******************\n");
//     for(i=0;i<length;i++)
//     {
//         printf("%d ",x[i]);
//     }
// }



#include<stdio.h>
int main()
{
    int x[]={31,3,5,57,58,7},i,temp;
    int length=sizeof(x)/sizeof(x[0]);
    printf("\n******************\n");
    for (i=0;i<length;i++)
    {
        printf("%d ",x[i]);
    }

    printf("\n********************\n");
    for(i=0;i<length;i++)
    {
        if(x[i]>x[i+1])
        {
            temp=x[i];
            x[i]=x[i+1];
            x[i+1]=temp;
        }
    }
    printf("\n******************\n");
    for(i=0;i<length;i++)
    {
        printf("%d ",x[i]);
    }
}
