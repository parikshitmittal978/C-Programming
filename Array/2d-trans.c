#include<stdio.h>
int main()
{
    int two[10][10],r,c,i,j,temp;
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
    printf("\n*************\n");
    for(i=0;i<r;i++)
    {
        for(j=i+1;j<c;j++)
        {
            temp=two[i][j];
            two[i][j]=two[j][i];
            two[j][i]=temp;
        }
    }
    printf("\n**************\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d ",two[i][j]);
        }
        printf("\n");
    }
}