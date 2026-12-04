// #include<stdio.h>
// struct student{
//     char studentname[100];
//     int studentrollno;
// };
// int main()
// {
//     struct student s1;
//     printf("enter student name=");
//     scanf("%[^\n]",&s1.studentname);
//     printf("enter your roll no=");
//     scanf("%d",&s1.studentrollno);
//     printf("the student nameis %s and his roll no is %d",s1.studentname,s1.studentrollno);
//     return(0);
// }



#include<stdio.h>
struct employee{
    char employeename[100];
    float employeesalary;
    int employeeid;
};
int main()
{
    struct employee s1;
    printf("enter employee name=");
    scanf("%[^\n]",&s1.employeename);
    printf("enter emplyee salary=");
    scanf("%f",&s1.employeesalary);
    printf("enter emplyee id=");
    scanf("%d",&s1.employeeid);
    printf("the emplyee name is %s \n his salary is %f  \n his id is %d",s1.employeename,s1.employeesalary,s1.employeeid);
    return(0);
}