#include <stdio.h>
#include <string.h>
//leetcode3 q1

// Function to check a character is a vowel 
int isVowel(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U');
}

// Function to reverse vowels 
void reverseVowels(char *s) {
    int i = 0, j = strlen(s) - 1;
    while (i < j) {
        while (i < j && !isVowel(s[i])) i++;
        while (i < j && !isVowel(s[j])) j--;
        if (i < j) {
            char temp = s[i];
            s[i] = s[j];
            s[j] = temp;
            i++;
            j--;
        }
    }
}

int main() {
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    
    str[strcspn(str, "\n")] = '\0';

    reverseVowels(str);

    printf("String after reversing vowels: %s\n", str);

    return 0;
}

