#include <stdio.h>
#include <string.h>

int main(void) {

    char details[100];
    char name[50];
    char account[20];
    char *comma;

    printf("Enter name and account number: ");
    fgets(details, sizeof(details), stdin);

    
    details[strcspn(details, "\n")] = '\0';

    
    comma = strchr(details, ',');

    if (comma != NULL) {
        *comma = '\0';

        strcpy(name, details);

        
        strcpy(account, comma + 1);

        while (account[0] == ' ') {

            memmove(account, account + 1, strlen(account));

        }

        printf("\nName: %s\n", name);
        printf("Account Number: %s\n", account);

    } else {
        printf("Invalid input format.\n");
    }

    return 0;
}
