#include <stdio.h>
#include <string.h>
#include <ctype.h>

void toLowerCase(char dest[], const char src[]) {
    int i;
    for (i = 0; src[i] != '\0'; i++) {
        dest[i] = tolower(src[i]);
    }
    dest[i] = '\0';
}

int main() {
    char products[3][30] = {"Camera", "Camp Stove", "Candle"};
    char search[30];
    char lowerProduct[30];
    char lowerSearch[30];
    int i, found = 0;

    printf("Enter search text: ");
    scanf("%29s", search);

    toLowerCase(lowerSearch, search);

    printf("Products found: ");
    for (i = 0; i < 3; i++) {
        toLowerCase(lowerProduct, products[i]);
        if (strstr(lowerProduct, lowerSearch) != NULL) {
            if (found > 0) {
                printf(", ");
            }
            printf("%s", products[i]);
            found++;
        }
    }

    if (found == 0) {
        printf("None");
    }
    printf("\n");
    return 0;
}
