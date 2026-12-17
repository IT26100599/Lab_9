#include <stdio.h>
#include <string.h>

int main() {
    char receipt[] = "OrderID: #12345, Date: 2024-01-15";
    char orderID[20];

    char *start = strchr(receipt, '#');
    char *end = strchr(receipt, ',');

    if (start == NULL || end == NULL) {
        printf("Order ID not found.\n");
        return 1;
    }

    start++;
    int length = end - start;

    strncpy(orderID, start, length);
    orderID[length] = '\0';

    printf("Order ID: %s\n", orderID);
    return 0;
}
