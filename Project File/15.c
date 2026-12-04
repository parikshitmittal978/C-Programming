// #include <stdio.h>
// int main()
// {
//     char ch;
//     printf("Enter an alphabet: ");
//     scanf(" %c", &ch);
//     switch (ch)
//     {
//         case 'a':
//         case 'e':
//         case 'i':
//         case 'o':
//         case 'u':
//         case 'A':
//         case 'E':
//         case 'I':
//         case 'O':
//         case 'U':
//             printf("%c is a vowel.", ch);
//             break;
//         default:
//             if ((ch >= 'a' && ch <= 'z') ||
//                 (ch >= 'A' && ch <= 'Z'))
//             {
//                 printf("%c is a consonant.", ch);
//             }
//             else
//             {
//                 printf("Invalid input! Please enter an alphabet.");
//             }
//     }
//     return 0;
// }












#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    switch (num > 0 ? 1 : (num < 0 ? -1 : 0))
    {
        case 1:
            printf("%d is a positive number.", num);
            break;
        case -1:
            printf("%d is a negative number.", num);
            break;
        case 0:
            printf("The number is zero.");
            break;
        default:
            printf("Invalid input.");
    }
    return 0;
}
