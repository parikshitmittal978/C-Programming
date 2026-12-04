// #include<stdio.h>
// int main()
// {
//     char myword []="hello";
//     printf("%s",myword);
//     return(0);
// }

#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    char ab='A';
    char abc[]="mj";
    printf("%s\n",abc);
    char book[10];
    strcpy(book,abc);
    printf("%s\n",book);    
    int x=strlen(book);
    printf("%d\n",x);
    if(strcmp(book,abc))
    {
        printf("both are equal");
    }
    else{
        printf("not equal");
    }
    if(isdigit(ab))
    {
        printf("it is digit");
    }
    else{
        printf("not digit");
    }
}