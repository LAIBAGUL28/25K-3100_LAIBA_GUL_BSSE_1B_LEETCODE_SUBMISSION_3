#include <stdio.h>
#include <string.h>

// leetcode 3 question 2
int isPalindrome(char str[]) {
    int start = 0;
    int end = strlen(str) - 1;
    while (start < end) {
        if (str[start] != str[end]) {
            return 0; 
        }
        start++;
        end--;
    }
    return 1; 
}

char* firstPalindrome(char words[][100], int n) {
	int i;
    for (i = 0; i < n; i++) {
        if (isPalindrome(words[i])) {
            return words[i]; 
        }
    }
    return ""; 
}

int main() {
    // input
    char words[5][100] = {"ada", "car", "mam", "racecar", "cool"};
    int n = 5;

    char* result = firstPalindrome(words, n);

    if (strlen(result) == 0)
        printf("No palindrome found.\n");
    else
        printf("First palindrome: %s\n", result);

    return 0;
}

