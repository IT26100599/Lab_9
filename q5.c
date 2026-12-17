#include <stdio.h>
#include <string.h>

int main() {
    char input[100];
    char name[50];
    char account[30];

    printf("Enter name and account number (Name, Number): ");
    fgets(input, sizeof(input), stdin);

    input[strcspn(input, "\n")] = '\0';

    char *comma = strchr(input, ',');
    if (comma == NULL) {
        printf("Invalid input format.\n");
        return 1;
    }

    *comma = '\0';
    strncpy(name, input, sizeof(name) - 1);
    name[sizeof(name) - 1] = '\0';

    char *acc = comma + 1;
    while (*acc == ' ') {
        acc++;
    }
    strncpy(account, acc, sizeof(account) - 1);
    account[sizeof(account) - 1] = '\0';

    printf("Name: %s, Account Number: %s\n", name, account);
    return 0;
}
