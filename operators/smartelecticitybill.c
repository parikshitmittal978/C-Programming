// #include<stdio.h>
// int main()
// {
//     int unitsconsumed;
//     int billamount,searchcharge=0,totalbillamount;
//     printf("enter your units=");
//     scanf("%d",&unitsconsumed);
//     billamount=(unitsconsumed<=100)?unitsconsumed*2:
//                ( unitsconsumed<=300)?100*2+(unitsconsumed-100)*3:
//                (unitsconsumed<=600)?100*2+200*3+(unitsconsumed-300)*5:
//                (100*2+200*3+300*5+(unitsconsumed-600)*7);
//     searchcharge=(billamount>2000)?billamount*.10:0;
//     totalbillamount=billamount+searchcharge+100;
//     printf("%d",totalbillamount);
// }


#include<stdio.h>
int main()
{
    int unitsconsumed,billamount;
    float surcharge,totalbillamount;
    printf("enter your unitsconsumed=");
    scanf("%d",&unitsconsumed);
    billamount=(unitsconsumed<=100)?unitsconsumed*2:
               (unitsconsumed<=300)?100*2+(unitsconsumed-100)*3:
               (unitsconsumed<=600)?100*2+200*3+(unitsconsumed-300)*5:
               (100*2+200*3+300*5+(unitsconsumed-600)*7);
    surcharge=(billamount>2000)?billamount*.10:0;
    totalbillamount=billamount+surcharge+100;
    printf("%.2f",totalbillamount);
}