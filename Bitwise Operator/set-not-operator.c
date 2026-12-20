#include<stdio.h>
int main()
{
    int n,k;
    scanf("%d %d",&n,&k);
    if(n&(1<<k))
    {
        printf("Bit is set");
    }
    else 
    {
        printf("Not a set");
    }
    
}