/*27. 2’s complement of a number is obtained by scanning it from right to left and complementing all the bits after the first appearance of a 1. 
Thus 2’s complement of 11100 is 00100. Write a C program to find the 2’s complement of a binary number. */
#include <stdio.h>
#include <string.h>
int main() {
    char bin[50];
    printf("Enter a binary number: ");
    scanf("%s", bin);
    int len = strlen(bin);
    int i;
    // Step 1: scan from right to left until first '1'
    for (i = len - 1; i >= 0; i--) {
        if (bin[i] == '1')
            break;
    }
    // Step 2: complement all bits to the left of that '1'
    for (i = i - 1; i >= 0; i--) {
        bin[i] = (bin[i] == '0') ? '1' : '0';
    }
    printf("2's Complement = %s\n", bin);
    return 0;
}
