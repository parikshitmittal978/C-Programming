#include<stdio.h>
int main()
{
    int one[5]={12,34,56,78,89};
    int two[2][3]={{11,12,13},{22,23,24}};
    printf("%d\n",two[1][2]);
    for(int i=0;i<2;i++)
    {
        for (int j=0;j<3;j++)
        {
            printf("{%d,%d}",i,j);
            printf("%d ",two[i][j]);
        }
        printf("\n");   
    }
}