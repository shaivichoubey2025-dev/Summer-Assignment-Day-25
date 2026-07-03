#include <stdio.h>

int main() {
    char str1[100], str2[100];

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    printf("Common characters are: ");

    for (int i = 0; str1[i] != '\0'; i++) {
        int found = 0;

        // Check if character exists in second string
        for (int j = 0; str2[j] != '\0'; j++) {
            if (str1[i] == str2[j]) {
                found = 1;
                break;
            }
        }

        // Print only once if duplicate in first string
        int duplicate = 0;
        for (int k = 0; k < i; k++) {
            if (str1[i] == str1[k]) {
                duplicate = 1;
                break;
            }
        }

        if (found && !duplicate) {
            printf("%c ", str1[i]);
        }
    }

    return 0;
}