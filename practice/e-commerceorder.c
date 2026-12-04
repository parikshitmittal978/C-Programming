#include<stdio.h>
int main()
{
    char order;
    int priority,amount;
    scanf("%c %d %d",&order,&priority,&amount);
    switch(order+priority)
    {
        case 'R'+0 :
            if (amount>=5000)
            {
                printf("Free Standard Delivery");
            }
            else
            {
                printf("standard delivery charges=100");
            }
            break;
        case 'R'+1:
            if (amount>=3000)
            {
                printf("priority delivery charges=50");
            }
            else 
            {
                printf("priority delivery charges=100");
            }        
            break;
        case 'E'+0:
            if (amount>2000)
            {
                printf("Express Delivery=0");
            }    
            else 
            {
                printf("Express Delivery=150");
            }
            break;
        case 'E'+1 :
            if (amount>=5000)
            {
                printf("Express Priority Delivery=0");
            }
            else
            {
                printf("Express Priority Delivery=200");
            }
            break;
        case 'B'+0:
            if (amount>=10000)
            {
                printf("Bulk Discount=10%%");
            }
            else
            {
                printf("Bulk Discount=5%%");
            }
            break;
        case 'B'+1:
            if (amount>=10000)
            {
                printf("Bulk Priority Discount=15%%");
            }
            else
            {
                printf("Bulk Priority Discount=8%%");
            }
            break;
        default :
            {
                printf("Invalid Order");
            }
            break;
    }
}