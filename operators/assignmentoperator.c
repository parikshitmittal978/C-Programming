// #include<stdio.h>
// int main()
// {
//     int a=10;
//     a=a+2;
//     printf("%d",a);
//     return(0);
// }


// #include<stdio.h>
// int main()
// {
//     int a=10;
//     printf("%d\n",a);
//     // a=a+2;
//     a+=2;
//     printf("%d",a);
// }


// #include<stdio.h>
// int main()
// {
//     int a=10;
//     printf("%d\n",a);
//     // a=a+2;
//     a+=2;
//     printf("%d\n",a);
//     printf("%d\n",sizeof(a));
// }



// #include<stdio.h>
// int main()
// {
//     double a=10;
//     printf("%f\n",a);
//     // a=a+2;
//     a+=2;
//     printf("%d\n",a);
//     printf("%d\n",sizeof(a));
// }



// #include<stdio.h>
// int main()
// {
//     double a=10;
//     char b='a';
//     printf("%f\n",a);
//     // a=a+2;
//     a+=2;
//     printf("%d\n",a);
//     printf("%d\n",sizeof(a));
//     printf("%d\n",sizeof(b));
// }


// #include<stdio.h>
// int main()
// {
//     int a=10;
//     int c=20;
//     char b='a';
//     printf("%f\n",a);
//     // a=a+2;
//     a+=2;
//     printf("%d\n",a);
//     printf("%d\n",sizeof(a));
//     printf("%d\n",sizeof(b));
//     int d=(a>c)?a:c;
//     printf("%d\n",d);
// }


// #include<stdio.h>
// int main()
// {
//     int a=10;
//     int c=20;
//     char b='a';
//     printf("%d\n",a);
//     // a=a+2;
//     a+=2;
//     printf("%d\n",a);
//     printf("%d\n",sizeof(a));
//     printf("%d\n",sizeof(b));
//     int d=(a>c)?a:c;
//     printf("%d\n",d);
//     printf("%f",(float)a);
// }



// #include<stdio.h>
// int main()
// {
//     int a=10;
//     int c=20;
//     char b='a';
//     printf("%d\n",a);
//     // a=a+2;
//     a+=2;
//     printf("%d\n",a);
//     printf("%d\n",sizeof(a));
//     printf("%d\n",sizeof(b));
//     int d=(a>c)?a:c;
//     printf("%d\n",d);
//     printf("%f\n",(float)a);
//     printf("%d\n",a);
// }



// #include<stdio.h>
// int main()
// {
//     int a=10;
//     int c=20;
//     char b='a';
//     printf("%d\n",a);
//     // a=a+2;
//     a+=2;
//     printf("%d\n",a);
//     printf("%d\n",sizeof(a));
//     printf("%d\n",sizeof(b));
//     int d=(a>c)?a:c;
//     printf("%d\n",d);
//     printf("%f\n",(float)a);
//     printf("%d\n",a);
//     int *f =&a;
//     printf("%d",&a);
// }




#include<stdio.h>
int main()
{
    int a=10;
    int c=20;
    char b='a';
    printf("%d\n",a);
    // a=a+2;
    a+=2;
    printf("%d\n",a);
    printf("%d\n",sizeof(a));
    printf("%d\n",sizeof(b));
    int d=(a>c)?a:c;
    printf("%d\n",d);
    printf("%f\n",(float)a);
    printf("%d\n",a);
    int *f =&a;
    printf("%d\n",&a);
    printf("%d\n",f);
    printf("%d\n",*f);
}