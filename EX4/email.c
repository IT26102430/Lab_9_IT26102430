#include <stdio.h>
#include <string.h>

int main(void) {

    char greeting[100];
    char message[200];
    char closing[100];
    char email[500] = "";

    printf("Enter greeting: ");
    fgets(greeting, sizeof(greeting), stdin);

    printf("Enter message: ");
    fgets(message, sizeof(message), stdin);

    printf("Enter closing: ");
    fgets(closing, sizeof(closing), stdin);

    
    greeting[strcspn(greeting, "\n")] = '\0';
    message[strcspn(message, "\n")] = '\0';
    closing[strcspn(closing, "\n")] = '\0';

    
    strncat(email, greeting, sizeof(email) - strlen(email) - 1);
    strncat(email, " ", sizeof(email) - strlen(email) - 1);
    strncat(email, message, sizeof(email) - strlen(email) - 1);
    strncat(email, " ", sizeof(email) - strlen(email) - 1);
    strncat(email, closing, sizeof(email) - strlen(email) - 1);

    printf("\n Generated Email:\n %s \n", email);

    return 0;
}
