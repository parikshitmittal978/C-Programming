#include<stdio.h>
#include<string.h>
int main()
{
    char letter[100];
    fgets(letter,sizeof(letter),stdin);
    printf("%s",letter);
}