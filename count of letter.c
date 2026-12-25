#include <stdio.h>
#include <string.h>

int main()
{
    char word[100];
    int count;

    printf("Enter a word: ");
    scanf("%s", word);

    count = strlen(word);

    printf("Number of letters = %d", count);

    return 0;
}