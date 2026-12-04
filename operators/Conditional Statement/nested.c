#include<stdio.h>
int main()
{
  int age=10;
  char citizenship;
  scanf("%d %c",&age,&citizenship);
  if (age >=18)
  {
    if (citizenship =='Y' || citizenship == 'y')
    printf("Eligible to vote");

    else
    {
        printf("Not a citizenship");
    }   
  }
  
  else
  {
    printf("not eligible to vote");
  }
}