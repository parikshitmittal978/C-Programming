#include<stdio.h>
int main()
{
    int two[10][10],r,c,i,j,sum=0,second[10][10];
    scanf("%d %d",&r,&c);
    printf("\n************\n");
    for(i=0;i<r;i++)
    {
       for(j=0;j<c;j++)
       {
        scanf("%d",&two[i][j]);
       }
    }
    printf("\n*********\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d ",two[i][j]);
        }
        printf("\n");
    }
    printf("\n************\n");
    for(i=0;i<r;i++)
    {
       for(j=0;j<c;j++)
       {
        scanf("%d",&second[i][j]);
       }
    }
    printf("\n*********\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d ",second[i][j]);
        }
        printf("\n");
    }
    printf("\n*********\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            sum=two[i][j]+second[i][j];
            printf("%d ",sum);
        }
        printf("\n");
    }
}