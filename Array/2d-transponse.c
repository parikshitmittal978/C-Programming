#include<stdio.h>
int main()
{
    int two[10][10],r,c,i,j,trans[10][10];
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
            trans[j][i]=two[i][j];
        }
    }
    printf("\n**************\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d ",trans[i][j]);
        }
        printf("\n");
    }
}