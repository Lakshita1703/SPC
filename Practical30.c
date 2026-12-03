#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100], copy[100];
    int choice, result;

    do
    {
        printf("\n\n----- STRING FUNCTIONS MENU -----\n");
        printf("1. strlen()\n");
        printf("2. strcat()\n");
        printf("3. strcpy()\n");
        printf("4. strcmp()\n");
        printf("5. strrev()\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%99s", str1);

                printf("Length of string = %lu",
                       (unsigned long)strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf("%99s", str1);

                printf("Enter second string: ");
                scanf("%99s", str2);

                strcat(str1, str2);

                printf("Concatenated string = %s", str1);
                break;

            case 3:
                printf("Enter a string: ");
                scanf("%99s", str1);

                strcpy(copy, str1);

                printf("Copied string = %s", copy);
                break;

            case 4:
                printf("Enter first string: ");
                scanf("%99s", str1);

                printf("Enter second string: ");
                scanf("%99s", str2);

                result = strcmp(str1, str2);

                if(result == 0)
                    printf("Both strings are equal.");
                else
                    printf("Both strings are not equal.");
                break;

            case 5:
                printf("Enter a string: ");
                scanf("%99s", str1);
                {
                    int i, j;
                    char temp;
                    int len = strlen(str1);

                    for(i = 0, j = len - 1; i < j; i++, j--)
                    {
                        temp = str1[i];
                        str1[i] = str1[j];
                        str1[j] = temp;
                    }
                }

                printf("Reversed string = %s", str1);
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice! Please try again.");
        }

    } while(choice != 6);

    return 0;
}

