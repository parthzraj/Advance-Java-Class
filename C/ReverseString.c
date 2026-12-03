#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 1000

int main(void) {
    char text[MAX_LENGTH];
    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        fprintf(stderr, "Could not read the string.\n");
        return 1;
    }

    size_t length = strlen(text);
    if (length > 0 && text[length - 1] == '\n') {
        text[--length] = '\0';
    }

    printf("Reversed string: ");
    for (size_t i = length; i > 0; i--) {
        putchar(text[i - 1]);
    }
    putchar('\n');
    return 0;
}
