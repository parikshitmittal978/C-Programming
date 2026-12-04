#include<stdio.h>
int main()
{
    int a[]={55,22,44,9,44,3,44,5,9,20};
    int i,s=0;
    for (i=0;i<=9;i++)
    {
        s=s+1 ;
        printf(" \n %d",a[i]);
    }
    printf(" \n %d",s);
    return(0);
}
