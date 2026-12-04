#include<stdio.h>
int main()
{
    int a[100],n,i,sum=0,max=0,newelement,position,j;
    scanf("%d",&n);
    printf("\n***************\n");
    for (i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("\n****************\n");
    scanf("%d %d",&newelement,&position);
    printf("\n*********\n");
    for(j=n;j>=position;j--)
    {
        a[j]=a[j-1];
    }
    a[j+1]=newelement;
    printf("\n***********\n");
    for(i=0;i<=n;i++)
    {
        printf("%d ",a[i]);
    }
}
