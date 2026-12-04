// #include<stdio.h>
// int main()
// {
//     int a,b,c,d,e;
//     scanf("%d %d %d %d",&a,&b,&c,&d);
//     e=a*1000+b*100+c*10+d;
//     printf("%d",e);
// }


// #include<stdio.h>
// int main()
// {
//     int x,y;
//     scanf("%d",&x);
//     y=((x%10)*1000)+((x/10)%10*100)+((x/100)%10*10)+((x/1000)%10);
//     printf("%d",y);
// }



// #include<stdio.h>
// int main()
// {
//     int a,b,c,d,e;
//     scanf("%d %d %d %d",&a,&b,&c,&d);
//     e=a*1+b*10+c*100+d*1000;
//     printf("%d",e);
// }


// #include<stdio.h>
// int main()
// {
//     int total_days,years,weeks,days;
//     scanf("%d",&total_days);
//     years=total_days/365;
//     int remaining_days=total_days%365;
//     weeks=remaining_days/7;
//     days=remaining_days%7;
//     printf("%d %d %d \n",years,weeks,days);
//     return(0);
// }



// #include<stdio.h>
// int main()
// {
//     int a,b,c,d,e;
//     scanf("%d %d %d %d",&a,&b,&c,&d);
//     e=a*1000+b*100+c*10+d;
//     printf("%d",e);
//     return(0);
// }



// #include<stdio.h>
// int main()
// {
//     int a,b,c,d,e;
//     scanf("%d %d %d %d",&a,&b,&c,&d);
//     e=a+b*10+c*100+d*1000;
//     printf("%d",e);
// }


// #include<stdio.h>
// int main()
// {
//     int x,y;
//     scanf("%d",&x);
//     y=((x%10)*1000)+((x/10)%10*100)+((x/100)%10*10)+(x/1000);
//     printf("%d",y);
//     return(0);
// }


// #include<stdio.h>
// int main()
// {
//     int x,y;
//     scanf("%d",&x);
//     y=((x%10)*1000)+((x/10)%10*100)+((x/100)%10*10)+(x/1000);
//     printf("%d",y);
//     return(0);
// }


// #include<stdio.h>
// int main()
// {
//     int total_days,years,weeks,days;
//     scanf("%d",&total_days);
//     years=total_days/365;
//     int remaining_days=total_days%365;
//     weeks=remaining_days/7;
//     days=remaining_days%7;
//     printf("%d %d %d \n",years,weeks,days);
//     return(0);
// }


 


// #include<stdio.h>
// int main()
// {
//     int first_angle,second_angle,third_angle;
//     printf("enter the first_angle=");
//     scanf("%d",&first_angle);
//     printf("enter the second_angle=");
//     scanf("%d",&second_angle);
//     third_angle=180-(first_angle+second_angle);
//     printf("%d",third_angle);
//     return(0);
// }



// #include<stdio.h>
// int main()
// {
//     int first_angle,second_angle,third_angle;
//     scanf("%d %d",&first_angle,&second_angle);
//     third_angle=180-(first_angle+second_angle);
//     printf("%d",third_angle);
//     return(0);
// }


// #include<stdio.h>
// int main()
// {
//     int firstnumber,lastnumber,totalnumber,fourdigitnumber;
//     scanf("%d",&fourdigitnumber);
//     firstnumber=fourdigitnumber/1000;
//     lastnumber=fourdigitnumber%10;
//     totalnumber=firstnumber+lastnumber;
//     printf("%d",totalnumber);
//     return(0);
// }


// #include<stdio.h>
// int main()
// {
//     float p,r,t,si;
//     scanf("%f %f %f",&p,&r,&t);
//     si=(p*r*t)/100;
//     printf("%.2f",si);
//     return(0);
// }



// #include<stdio.h>
// int main()
// {
//     float c,f;
//     scanf("%f",&c);
//     f=(c*9/5)+32;
//     printf("%.2f",f);
// }


// #include<stdio.h>
// int main()
// {
//     float c,f;
//     scanf("%f",&c);
//     f=(c*1.8)+32;
//     printf("%.2f",f);
// }

// XOR bitwise operators

// #include<stdio.h>
// int main()
// {
//     int a=3,b=5,result;
//     result=a^b;
//     printf("%d",result);
//     return(0);
// }


// Assignment operator


// #include <stdio.h>

// int main() {
//     int a = 10;

//     a += 5;  // a = a + 5
//     printf("%d\n", a);

//     a -= 3;  // a = a - 3
//     printf("%d\n", a);

//     a *= 2;  // a = a * 2
//     printf("%d\n", a);

//     return 0;
// }


// Logical operator


// #include <stdio.h>

// int main() {
//     int a = 10, b = 5;

//     printf("%d\n", (a > 5 && b < 10)); // AND
//     printf("%d\n", (a > 20 || b < 10)); // OR
//     printf("%d\n", !(a > 5));           // NOT

//     return 0;
// }

// Bitwise operators


// #include <stdio.h>

// int main() {
//     int a = 5, b = 3;

//     printf("AND = %d\n", a & b);
//     printf("OR  = %d\n", a | b);
//     printf("XOR = %d\n", a ^ b);
//     printf("NOT = %d\n", ~a);
//     printf("Left Shift = %d\n", a << 1);
//     printf("Right Shift = %d\n", a >> 1);

//     return 0;
// }


// #include<stdio.h>
// int main()
// {
//     int a=5;
//     printf("left shift=%d\n",a<<2);
//     return(0);
// }

// #include<stdio.h>
// int main()
// {
//     int a=5;
//     printf("righit shift=%d",a>>1);
//     return(0);
// }

// #include<stdio.h>
// int main()
// {
//     int a=3,b=5,c;
//     c=a;
//     a=b;
//     b=c;
//     printf("%d\n",a);
//     printf("%d",b);
// }

// #include<stdio.h>
// int main()
// {
//     int a=3,b=5;
//     a=a^b;
//     b=a^b;
//     a=a^b;
//     printf("a = %d\n",a);
//     printf("b = %d",b);
// }

// #include<stdio.h>
// int main()
// {
//     int a=3,b=5,c=7;
//     a=a^b^c;
//     b=a^b^c;
//     c=a^b^c;
//     a=a^b^c;
//     printf("a=%d\n",a);
//     printf("b=%d\n",b);
//     printf("c=%d",c);
// }


// #include<stdio.h>
// int main()
// {
//     int a,b,c,d;
//     printf("enter a=");
//     scanf("%d",&a);
//     printf("enter b=");
//     scanf("%d",&b);
//     printf("enter c=");
//     scanf("%d",&c);
//     d=a*b/c;
//     printf("%d",d);
//     return(0);
// }


// #include<stdio.h>
// int main()
// {
//     int a;
//     printf("enter a=");
//     scanf("%d",&a);
//     printf("%d\n",a++);
//     printf("%d",a);
//     return(0);
// }


// #include<stdio.h>
// int main()
// {
//     int a;
//     printf("enter a=");
//     scanf("%d",&a);
//     printf("%d\n",a--);
//     printf("%d",a);
//     return(0);
// }


// #include<stdio.h>
// int main()
// {
//     int a;
//     printf("enter a=");
//     scanf("%d",&a);
//     printf("%d",++a);
//     return(0);
// }



// #include<stdio.h>
// int main()
// {
//     int a;
//     printf("enter a=");
//     scanf("%d",&a);
//     printf("%d",--a);
//     return(0);
// }


// #include<stdio.h>
// int main()
// {
//     int a,b,c,d,e;
//     printf("enter a=");
//     scanf("%d",&a);
//     printf("enter b=");
//     scanf("%d",&b);
//     printf("enter c=");
//     scanf("%d",&c);
//     printf("enter d=");
//     scanf("%d",&d);
//     e=a/b+c%d;
//     printf("%d",e);
// }


// #include<stdio.h>
// int main(){
//     int number = 10;
// if (number % 2 == 0) {
//   printf("%d is even.\n", number);
// } else {
//   printf("%d is odd.\n", number);
// }
// }


// #include<stdio.h>
// int main()
// {
//   int k;
//   printf("enter k=");
//   scanf("%d",&k);
//   printf("%d\n",k++);
//   printf("%d\n",k);
//   printf("%d\n",k--);
//   printf("%d\n",k);
//   printf("%d\n",++k);
//   printf("%d",--k);
//   return(0);
// }


// #include <stdio.h>

// int main() {
//     int a = 5, b = 3;

//     // AND
//     printf("%d\n", a > 2 && b > 2);  // 1

//     // OR
//     printf("%d\n", a > 10 || b > 2); // 1

//     // NOT
//     printf("%d\n", !(a > 2));        // 0

//     return 0;
// }



#include<stdio.h>
int main()
{
    int days;
    scanf("%d",&days);
    switch(days)
    {
        case 1:
        printf("mon");
        break;
        case 2:
        printf("tues");
        break;
        case 3:
        printf("wed");
        break;
        default:
        printf("invalid");
        break;
    }
}