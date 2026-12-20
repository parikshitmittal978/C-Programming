#include<stdio.h>
void print()
{
    static int n=1;
    printf("%d\n",n);
    n++;
}
int main()
{
    print();
    print();
    print();
    print();
}