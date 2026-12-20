#include<stdio.h>
#include<string.h>
int main()
{
    char letter[100];
    fgets(letter,sizeof(letter),stdin);
    puts(letter);
    printf("%s",letter);
}