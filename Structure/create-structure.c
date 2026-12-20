#include<stdio.h>
#include<string.h>
struct studentinfo{
    char name[50];
    int rollno ;
    float marks;
};
int main()
{
    struct studentinfo s1;
    s1.marks=97.67;
    s1.rollno=1081;
    strcpy(s1.name,"Parikshit");
    printf("%s\n",s1.name);
    printf("%d\n",s1.rollno);
    printf("%f",s1.marks);
}