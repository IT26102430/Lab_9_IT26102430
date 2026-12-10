#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {

    char products[3][50] = {

        "Camera",
        "Camp Stove",
        "Candle"
    };

    char search[50];
    char productCopy[50];
    char searchCopy[50];
    int i, j;
    int found = 0;

    printf("Enter product name to search: ");
    scanf("%49s", search);

    
    strcpy(searchCopy, search);

    for (i = 0; searchCopy[i] != '\0'; i++) {

        searchCopy[i] = tolower(searchCopy[i]);
    }

    printf("\nProducts found: ");

    for (i = 0; i < 3; i++) {

        strcpy(productCopy, products[i]);

        
        for (j = 0; productCopy[j] != '\0'; j++) {

            productCopy[j] = tolower(productCopy[j]);
        }

        
        if (strstr(productCopy, searchCopy) != NULL) {

            printf("%s ", products[i]);
            found = 1;
        }
    }

    if (found == 0) {

        printf("No products found.");
    }

    printf("\n");

    return 0;
}
