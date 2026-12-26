/*26. Write a C Program that makes frequency count of all the words in a given text.*/
#include <stdio.h>
#include <string.h>
void main() {
    char words[100][20];
    int freq[100] = {0};
    int n;
    printf("Enter number of words: ");
    scanf("%d", &n);
    printf("Enter the words:\n");
    for (int i = 0; i < n; i++) {
        scanf("%s", words[i]);
    }
    for (int i = 0; i < n; i++) {
        if (freq[i] != 0)
            continue;

        freq[i] = 1;
        for (int j = i + 1; j < n; j++) {
            if (strcmp(words[i], words[j]) == 0) {
                freq[i]++;
                freq[j] = -1;
            }
        }
    }
    printf("\nWord Frequency:\n");
    for (int i = 0; i < n; i++) {
        if (freq[i] > 0)
            printf("%s = %d\n", words[i], freq[i]);
    }
}
