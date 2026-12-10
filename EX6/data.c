#include <stdio.h>
#include <string.h>

int main(void) {

    char name[20];
    char dob[11];

    char inputName[100];
    char inputDOB[100];

    while (1) {
        printf("Enter patient name: ");
        fgets(inputName, sizeof(inputName), stdin);

        inputName[strcspn(inputName, "\n")] = '\0';

        printf("Enter date of birth (YYYY-MM-DD): ");
        fgets(inputDOB, sizeof(inputDOB), stdin);

        inputDOB[strcspn(inputDOB, "\n")] = '\0';

        
        if (strlen(inputName) >= sizeof(name) ||
            strlen(inputDOB) >= sizeof(dob)) {

            printf("Error: Input exceeds buffer size. Please try again.\n\n");
        }
        else {
            
            strncpy(name, inputName, sizeof(name) - 1);
            name[sizeof(name) - 1] = '\0';

            strncpy(dob, inputDOB, sizeof(dob) - 1);
            dob[sizeof(dob) - 1] = '\0';

            printf("\nData saved successfully.\n");
            printf("Patient Name: %s\n", name);
            printf("Date of Birth: %s\n", dob);

            break;
        }
    }

    return 0;
}
