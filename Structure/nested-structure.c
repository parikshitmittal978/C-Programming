#include<stdio.h>
#include<string.h>
struct address{
    char city[10];
    char state[10];
    int pincode;
};
struct studentinfo{
    int age;
    char name[50];
    struct address a1;
    char DOB[10];
};
int main()
{
    struct studentinfo s1;
    s1.age = 21;
    strcpy(s1.name,"Parikshit");
    strcpy(s1.a1.city,"Barnala");
    strcpy(s1.a1.state,"Punjab");
    s1.a1.pincode = 148101;
    strcpy(s1.DOB,"01-02-1930");
    printf("%d %s %s %s %d %s",s1.age,s1.name,s1.a1.city,s1.a1.state,s1.a1.pincode,s1.DOB);
}
