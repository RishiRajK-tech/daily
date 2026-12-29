#include <stdio.h>

int main() {
    char ch;

    printf("Enter a letter: ");
    scanf("%c", &ch);

    printf("ASCII code of %c = %d", ch, ch);

    return 0;
}