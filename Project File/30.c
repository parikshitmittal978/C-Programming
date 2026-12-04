#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100], result[200];
    int choice;
    do
    {
        printf("\n\n===== STRING FUNCTIONS MENU =====");
        printf("\n1. Find Length (strlen)");
        printf("\n2. Join Strings (strcat)");
        printf("\n3. Copy String (strcpy)");
        printf("\n4. Compare Strings (strcmp)");
        printf("\n5. Reverse String (strrev)");
        printf("\n6. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);
                printf("Length of string = %lu", (unsigned long)strlen(str1));
                break;
            case 2:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);
                strcpy(result, str1);
                strcat(result, str2);
                printf("Combined string = %s", result);
                break;
            case 3:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);
                strcpy(result, str1);
                printf("Copied string = %s", result);
                break;
            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);
                if (strcmp(str1, str2) == 0)
                    printf("Both strings are equal.");
                else if (strcmp(str1, str2) < 0)
                    printf("First string is smaller.");
                else
                    printf("First string is greater.");
                break;
            case 5:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);
                int len = strlen(str1);
                for (int i = 0; i < len / 2; i++)
                {
                    char temp = str1[i];
                    str1[i] = str1[len - 1 - i];
                    str1[len - 1 - i] = temp;
                }
                printf("Reversed string = %s", str1);
                break;
            case 6:
                printf("Exiting program...");
                break;
            default:
                printf("Invalid choice! Please try again.");
        }
    } while (choice != 6);
    return 0;
}


