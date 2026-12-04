// #include<stdio.h>
// int main()
// {
//     int age=18;
//     char name[]="parikshit mittal";
//     char grade='A';
//     float marks=95.55;
//     printf("name=%s \n age=%d \n grade=%c \n marks=%f",name,age,grade,marks);
//     return(0);
// }



// #include<stdio.h>
// int main()
// {
//     float english,maths,computerscience;
//     float total,average;
//     printf("enter marks of english=");
//     scanf("%f",&english);
//     printf("enter marks of maths=");
//     scanf("%f",&maths);
//     printf("enter  marks of computerscience=");
//     scanf("%f",&computerscience);
//     total =english+maths+computerscience;
//     printf("%.2f\n",total);
//     average=total/3;
//     printf("%.2f",average);
// }





// #include<stdio.h>
// int main()
// {
//     char name[100];
//     int age;
//     float percentage;
//     printf("enter name=");
//     scanf("%[^\n]",name);
//     printf("enter age=");
//     scanf("%d",&age);
//     printf("enter percentage=");
//     scanf("%f",&percentage);
//     printf("%s\n",name);
//     printf("%d\n",age);
//     printf("%.2f",percentage);
// }


// #include<stdio.h>
// int main()
// {
//     char product_name[100];
//     float quantity;
//     float price_per_rate;
//     float total_bill_amount;
//     printf("enter product name=");
//     scanf("%[^\n]",&product_name);
//     printf("enter quantity=");
//     scanf("%f",&quantity);
//     printf("enter price per amount=");
//     scanf("%f",&price_per_rate);
//     total_bill_amount=quantity*price_per_rate;
//     printf("%.2f",total_bill_amount);
// }



// #include<stdio.h>
// int main()
// {
//     float celsius,fahrenheit;
//     printf("enter  temp. of celsius=");
//     scanf("%f",&celsius);
//     fahrenheit=(celsius*1.8)+32;
//     printf("%f",fahrenheit);
//     return(0);
// }


// #include<stdio.h>
// int main()
// {
//     char name[100];
//     float basic_salary,HRA,DA,gross_salary;
//     printf("enter name=");
//     scanf("%[^\n]",&name);
//     printf("enter basic salary=");
//     scanf("%f",&basic_salary);
//     printf("enter HRA=");
//     scanf("%f",&HRA);
//     printf("enter DA=");
//     scanf("%f",&DA);
//     gross_salary=basic_salary+HRA+DA;
//     printf("%.2f",gross_salary);
// }


// #include<stdio.h>
// int main()
// {
//     char gender;
//     printf("enter your gender(M/F)=");
//     scanf("%c",&gender);
//     printf("%c",gender);
// }

// #include<stdio.h>
// int main()
// {
//     char sentence[100];
//     printf("enter a complete sentence=");
//     scanf("%[^\n]",&sentence);
//     printf("%s",sentence);
// }


// #include<stdio.h>
// int main()
// {
//     int account_number;
//     float withdrawm_amount;
//     printf("enter account number=");
//     scanf("%d",&account_number);
//     printf("enter withdrawn amount=");
//     scanf("%f",&withdrawn_amount);
//     printf("%d\n",account_number);
//     printf("%.2f\n",withdrawm_amount);
// }
// doubt



// #include<stdio.h>
// int main()
// {
//     char product_name[100];
//     float original_price,discount,discount_price,final_price;
//     printf("enter product name=");
//     scanf("%[^\n]",&product_name);
//     printf("enter original price=");
//     scanf("%f",&original_price);
//     printf("enter discount=");
//     scanf("%f",&discount);
//     discount_price=original_price*discount/100;
//     printf("%f\n",discount_price);
//     final_price=original_price-discount_price;
//     printf("%.2f",final_price);
// }



// #include<stdio.h>
// int main()
// {
//     char name[100];
//     int age;
//     int  roll_no;
//     float marks;
//     printf("enter name=");
//     scanf("%[^\n]",&name);
//     printf("enter age=");
//     scanf("%d",&age);
//     printf("enter roll no=");
//     scanf("%d",&roll_no);
//     printf("enter marks=");
//     scanf("%f",&marks);
//     printf("%s\n",name);
//     printf("%d\n",age);
//     printf("%d\n",roll_no);
//     printf("%f",marks);
// }


// #include<stdio.h>
// int main()
// {
//     int a;
//     scanf("%d",&a);
//     printf("left=%d",a<<2);
// }


// #include<stdio.h>
// #include<stdlib.h>
// int main()
// {
//     int crate1,crate2,a,b;
//     scanf("%d %d",&crate1,&crate2);
//     a=abs(crate1-100);
//     b=abs(crate2-100);
//     if (a>b)
//     {
//         printf("%d X is closer to 100",crate2);
//     }
//     else if (a<b)
//     {
//         printf("%d X is closer to 100",crate1);
//     }
//     else 
//     {
//         printf("both are equally close");
//     }
// }


// #include<stdio.h>
// int main()
// {
//     int pin,amount,balance;
//     scanf("%d %d %d",&pin,&balance,&amount);
//     if (pin!=1234)
//     {
//         printf("invalid pin");
//     }
//     else if ((int)amount%500!=0)
//     {
//         printf("invalid amount");
//     }
//     else if (amount>20000)
//     {
//         printf("daily limit exceeded");
//     }
//     else if (amount>balance)
//     {
//         printf("insufficent balance");
//     }
//     else 
//     {
//         printf("withdrawal successful");
//     }
// }


// #include<stdio.h>
// #include<string.h>
// #include<stdlib.h>
// int main()
// {
//     char Length[100];
//     scanf("%s",&Length);
//     printf("Length = %d",strlen(Length));
// }


// #include<stdio.h>
// #include<math.h>
// int main()
// {
//     float a,b;
//     scanf("%f %f",&a,&b);
//     printf("Power=%.2f",pow(2,3));
// }


// #include<stdio.h>
// #include<ctype.h>
// int main()
// {
//     char ch;
//     scanf("%c",&ch);
//     printf("%s",isupper(ch)?"upper":
//                 islower(ch)?"lower":
//                 isdigit(ch)?"digit":"special");
// }


// #include<stdio.h>
// #include<math.h>
// int main()
// {
//     float a;
//     scanf("%f",&a);
//     printf("power = %.2f",sqrt(a));
// }


// #include<stdio.h>
// #include<math.h>
// int main()
// {
//     float a;
//     scanf("%f",&a);
//     printf("sq=%.0f , cu=%.0f",pow(a,2),pow(a,3));
// }


// #include<stdio.h>
// int main()
// {
//     int a,b,c,d,unique,e;
//     scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
//     unique=a^b^c^d^e;
//     printf("unique =%d",unique);
// }


// #include<stdio.h>
// int main()
// {
//     int a,b;
//     scanf("%d %d",&a,&b);
//     if(a==b)
//     {
//         printf("equal");
//     }
//     else
//     {
//         printf("not equal");
//     }
// }


// #include<stdio.h>
// int main()
// {
//     int assignment;
//     float marks,attendence;
//     scanf("%f %f %d",&marks,&attendence,&assignment);
//     (marks>=75 && attendence>=75 && assignment>=5)?printf("eligible"):printf("not eligible");
// }


// #include<stdio.h>
// int main()
// {
//     int a,b;
//     scanf("%d %d",&a,&b);
//     a=a^b;
//     b=a^b;
//     a=a^b;
//     printf("a=%d",a);
//     printf("b=%d",b);
// }


// #include <stdio.h>
// int main(void) {
//     int n, d1, d2, d3;
//     scanf("%d", &n);
//     d1 = n / 100;          /* hundreds digit */
//     d2 = (n / 10) % 10;    /* tens digit     */
//     d3 = n % 10;           /* units digit    */
//     printf("Sum of digits = %d\n", d1 + d2 + d3);
//     printf("Reverse = %d\n", d3 * 100 + d2 * 10 + d1);
//     return 0;
// }


// #include <stdio.h>
// int main(void) {
//     int total, h, m, s;
//     scanf("%d", &total);
//     h = total / 3600;
//     m = (total % 3600) / 60;
//     s = total % 60;
//     printf("%d hours, %d minutes, %d seconds\n", h, m, s);
//     return 0;
// }


// #include <stdio.h>
// int main() {
//     char sentence[100];
//     printf("Enter a sentence: ");
//     fgets(sentence, sizeof(sentence), stdin);
//     printf("You entered: %s", sentence);
//     return 0;
// }


// #include <stdio.h>
// #define SQUARE(x) x * x
// #define SAFE_SQUARE(x) ((x) * (x))
// int main(void) {
//     printf("%d %d\n", SQUARE(2 + 3), SAFE_SQUARE(2 + 3));
//     return 0;
// }


// #include <stdio.h>
// #define DEBUG
// int main(void) {
// #ifdef DEBUG
//     printf("Debug mode ON\n");
// #endif
//     printf("Program finished\n");
//     return 0;
// }


// #include <stdio.h>
// #define MAX(a, b) ((a) > (b) ? (a) : (b))

// int main()
// {
//     int x, y;
//     if (scanf("%d %d", &x, &y) != 2) return 0;
//     printf("Max: %d", MAX(x, y));
//     return 0;
// }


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
//     y=(x%10*1000)+((x/10)%10*100)+((x/100)%10*10)+(x/1000);
//     printf("%d",y);
// }


// #include<stdio.h>
// int main()
// {
//     int y,w,d,t,r;
//     scanf("%d",&t);
//     y=t/365;
//     r=t%365;
//     w=r/7;
//     d=r%7;
//     printf("%d %d %d",y,w,d);
// }


// #include<stdio.h>
// int main()
// {
//     int f,s,t;
//     scanf("%d %d",&f,&s);
//     t=180-f-s;
//     printf("%d",t);
// }


// #include<stdio.h>
// int main()
// {
//     int n,f,l,t;
//     scanf("%d",&n);
//     f=n/1000;
//     l=n%10;
//     t=f+l;
//     printf("%d",t);
// }


// #include<stdio.h>
// int main() {
//     int x = 5;
//     x = x++ + 1;
//     printf("%d", x);
//     return 0;
// }


// #include<stdio.h>
// int main() {
//     int a = 2;
//     int b = 3;
//     int c = a++ * ++b;
//     printf("a = %d\n", a);
//     printf("b = %d\n", b);
//     printf("c = %d\n", c);
//     return 0;
// }



// #include<stdio.h>
// int main() {
//     int x = 10;
//     printf("%d ", x--);
//     printf("%d ", --x);
//     printf("%d ", x--);
//     printf("%d", --x);
//     return 0;
// }


// #include<stdio.h>
// void show(int x, int y) {
//     printf("%d %d\n", x, y);
// }
// int main() {
//     int a = 10;
//     show(a++, ++a);
//     return 0;
// }



#include<stdio.h>
int main() {
    int a = 10, b;
    b = a++ + ++a;
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    return 0;
}