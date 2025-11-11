#include <stdio.h>

int main() {
    char str[100];
    int i, j, len = 0, isPalindrome = 1;

    printf("Enter any string: ");
    scanf("%s", str);

    for(i = 0; str[i] != '\0'; i++) {
        len++;
    }

    for(i = 0, j = len - 1; i < j; i++, j--) {
        if(str[i] != str[j]) {
            isPalindrome = 0;
            break;
        }
    }

    if(isPalindrome == 1)
        printf("The given string is a Palindrome.\n");
    else
        printf("The given string is not a Palindrome.\n");

    int freq[256] = {0}; 
    for(i = 0; i < len; i++) {
        freq[(int)str[i]]++;
    }

    printf("\nFrequency of each letter:\n");
    for(i = 0; i < 256; i++) {
        if(freq[i] != 0)
            printf("%c => %d\n", i, freq[i]);
    }

    return 0;
}
