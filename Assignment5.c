#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], result[200];
    int choice;

    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    printf("\n--- MENU DRIVEN STRING OPERATIONS ---\n");
    printf("1. Length (strlen)\n");
    printf("2. Copy (strcpy)\n");
    printf("3. Concatenation (strcat)\n");
    printf("4. Compare (strcmp)\n");
    printf("5. Reverse (strrev)\n");
    printf("6. Uppercase / Lowercase\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("Length of first string = %lu\n", strlen(str1));
            printf("Length of second string = %lu\n", strlen(str2));
            break;

        case 2:
            strcpy(result, str1);
            printf("After copy, string = %s\n", result);
            break;

        case 3:
            strcpy(result, str1);
            strcat(result, str2);
            printf("After concatenation = %s\n", result);
            break;

        case 4:
            if(strcmp(str1, str2) == 0)
                printf("Both strings are equal\n");
            else
                printf("Both strings are not equal\n");
            break;

        case 5:
            // strrev is not in Linux, so manual reverse
            printf("Reverse of first string = ");
            for(int i = strlen(str1)-1; i>=0; i--)
                printf("%c", str1[i]);
            printf("\n");
            break;

        case 6:
            printf("Uppercase of first string = ");
            for(int i=0; str1[i]!='\0'; i++) {
                if(str1[i]>='a' && str1[i]<='z')
                    printf("%c", str1[i]-32);
                else
                    printf("%c", str1[i]);
            }
            printf("\n");
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}