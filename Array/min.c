#include<stdio.h>
int main()
{
    int a[5];
    int i,min=0;
    for(i=5;i>0;i--)
    {
        scanf("%d",&a[i]);
        if(min > a[i])
        {
            min=a[i];
        }
    }
    printf("%d",min);
}