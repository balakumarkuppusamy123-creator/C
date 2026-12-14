#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(const char *str) {
    int left = 0;
    int right = strlen(str) - 1;

    while (left < right) {
        // Skip non-alphanumeric characters if desired,
        // or just compare characters directly:
        while (left < right && !isalnum((unsigned char)str[left])) {
            left++;
        }
        while (left < right && !isalnum((unsigned char)str[right])) {
            right--;
        }

        if (tolower((unsigned char)str[left]) != tolower((unsigned char)str[right])) {
            return 0;  // Not a palindrome
        }
        left++;
        right--;
    }
    return 1;  // Is a palindrome
}

int main() {
    char input[256];

    printf("Enter a word, phrase, or number: ");

    // Read a line of input including spaces
    if (fgets(input, sizeof(input), stdin) != NULL) {
        // Remove trailing newline character if present
        input[strcspn(input, "\n")] = '\0';

        if (is_palindrome(input)) {
            printf("\"%s\" is a palindrome!\n", input);
        } else {
            printf("\"%s\" is NOT a palindrome.\n", input);
        }
    }

    return 0;
}
