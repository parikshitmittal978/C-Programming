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
    scanf("%s",&s1.name);
    scanf("%d",&s1.rollno);
    scanf("%f",&s1.marks);

    printf("%s\n",s1.name);
    printf("%d\n",s1.rollno);
    printf("%f",s1.marks);
}