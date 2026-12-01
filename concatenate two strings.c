#include <stdio.h>
#include <string.h>

// Modular function to append str2 to the end of str1
void customConcatenate(char str1[], const char str2[]) {
    int i = 0, j = 0;

    // Move index 'i' to the end of the first string ('\0')
    while (str1[i] != '\0') {
        i++;
    }

    // Copy each character from str2 into str1 starting at index 'i'
    while (str2[j] != '\0') {
        str1[i] = str2[j];
        i++;
        j++;
    }

    // Add the null terminator at the end of the combined string
    str1[i] = '\0';
}

int main() {
    char str1[200], str2[100];

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0'; // Remove trailing newline

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0'; // Remove trailing newline

    customConcatenate(str1, str2);

    printf("Concatenated string: %s\n", str1);

    return 0;
}