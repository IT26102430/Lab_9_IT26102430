#include <stdio.h>
#include <string.h>

int main(void) {

    char receipt[100];
    char orderID[20];
    char *start;
    char *end;
    int length;

    printf("Enter receipt: ");
    fgets(receipt, sizeof(receipt), stdin);

    receipt[strcspn(receipt, "\n")] = '\0';

    
    start = strchr(receipt, '#');

    if (start != NULL) {

        start++;

        
        end = strchr(start, ',');

        if (end != NULL) {

            length = end - start;

            strncpy(orderID, start, length);
            orderID[length] = '\0';

            printf("Order ID: %s\n", orderID);
        }

    } else {

        printf("Order ID not found.\n");
    }

    return 0;
}
