#include <stdio.h>
#include <string.h>
#include <ctype.h>

void formatName(char name[]) {
    int i;
    if (name[0] != '\0') {
        name[0] = toupper(name[0]);
    }
    for (i = 1; name[i] != '\0'; i++) {
        name[i] = tolower(name[i]);
    }
}

int main() {
    char line[100];
    char first[50] = "";
    char last[50] = "";

    printf("Enter customer name: ");
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\n")] = '\0';

    int count = sscanf(line, "%49s %49s", first, last);

    formatName(first);

    if (count < 2) {
        strcpy(last, "N/A");
    } else {
        formatName(last);
    }

    printf("Output: %s %s\n", first, last);
    return 0;
}
