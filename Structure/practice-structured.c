#include <stdio.h>
struct Medical
{
    char disease[30];
    float fee;
};
struct Patient
{
    int id, age;
    char name[30];
    struct Medical med;
};
int main()
{
    int n;
    printf("enter the no:");
    scanf("%d",&n);
    struct Patient p[n];
    float amount;
    int i;
    for(i = 0; i < n; i++)
    {
        printf("\nEnter Patient ID, Name and Age: ");
        scanf("%d %s %d", &p[i].id, p[i].name, &p[i].age);
        printf("Enter Disease and Consultation Fee: ");
        scanf("%s %f", p[i].med.disease, &p[i].med.fee);
    }
    printf("\nEnter Amount: ");
    scanf("%f", &amount);
    printf("\nPatients with Fee Greater Than %.2f:\n", amount);
    for(i = 0; i < n; i++)
    {
        if(p[i].med.fee > amount)
        {
            printf("\nID: %d", p[i].id);
            printf("\nName: %s", p[i].name);
            printf("\nDisease: %s", p[i].med.disease);
            printf("\nFee: %.2f\n", p[i].med.fee);
        }
    }
    return 0;
}
