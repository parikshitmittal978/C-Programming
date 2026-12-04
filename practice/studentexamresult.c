#include<stdio.h>
int main()
{
    int marks,attendence,fee;
    scanf("%d %d %d",&marks,&attendence,&fee);
    if (marks>=40)
    {
        if (attendence>=75)
        {
            if (fee == 1)
            {
                printf("Pass");
            }
            else 
            {
                printf("Fee Pending");
            }
        }
        else
        {
            printf("Low Attendence");
        }
    }
    else
    {
        printf("Fail");
    }
}