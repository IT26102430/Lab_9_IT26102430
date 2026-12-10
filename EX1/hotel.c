#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {

    char name[100];
    char first[50], last[50];
    int i, count;

    printf("Enter customer name: ");
    fgets(name, sizeof(name), stdin);

    name[strcspn(name, "\n")] = '\0';

    count = sscanf(name, "%49s %49s", first, last);

    if (count == 1) {

        strcpy(last, "N/A");
    }

    if (count == 0) {

        printf("Please enter a name.\n");

        return 0;
    }

    first[0] = toupper(first[0]);

    for (i = 1; first[i] != '\0'; i++) {

        first[i] = tolower(first[i]);
    }

    if (strcmp(last, "N/A") != 0) {

        last[0] = toupper(last[0]);

        for (i = 1; last[i] != '\0'; i++) {

            last[i] = tolower(last[i]);
        }
    }

    printf("Formatted Name: %s %s\n", first, last);

    return 0;
}
