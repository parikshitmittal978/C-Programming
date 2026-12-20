#include<stdio.h>
struct address{
    char city[10];
    char state[10];
};
struct medical{
    char disease[50];
    int consultation;
};
struct patientinfo{
    int id;
    char name[50];
    int age;
    struct address a1;
    struct medical a2;
};
int main()
{
    int n,i,amount;
    printf("enter the no:");
    scanf("%d",&n);
    struct patientinfo s1[n];
    for(i=0;i<n;i++)
    {
        printf("enter the patient id=");
        scanf("%d",&s1[i].id);
        printf("Enter the name=");
        scanf("%s",&s1[i].name);
        printf("enter the age=");
        scanf("%d",&s1[i].age);
        printf("enter the city=");
        scanf("%s",&s1[i].a1.city);
        printf("enter the state=");
        scanf("%s",&s1[i].a1.state);
        printf("enter the diease=");
        scanf("%s",&s1[i].a2.disease);
        printf("enter the fee=");
        scanf("%d",&s1[i].a2.consultation);
    }
    printf("\n***************\n");
    scanf("%d",&amount);
    for(i=0;i<n;i++)
    {
        if(s1[i].a2.consultation > amount)
        {
           printf("%d\n",s1[i].id); 
           printf("%s\n",s1[i].name);
           printf("%d\n",s1[i].age);
           printf("%s\n",s1[i].a1.city);
           printf("%s\n",s1[i].a1.state);
           printf("%s\n",s1[i].a2.disease);
           printf("%d",s1[i].a2.consultation);
        }
    }   
}