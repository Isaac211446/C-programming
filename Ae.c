#include <stdio.h>
#include <string.h>

int main() {
    char word1[50], word2[50];
    printf("Enter the first word: ");
    scanf("%s", word1);

    printf("Enter the second word: ");
    scanf("%s", word2);

    strcat(word1, word2);
    printf("%s\n", word1 );
    return 0;
}