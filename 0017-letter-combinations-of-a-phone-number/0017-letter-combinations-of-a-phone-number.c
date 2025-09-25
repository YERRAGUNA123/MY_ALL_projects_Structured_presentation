#include <stdio.h>
#include <stdlib.h>
#include <string.h>

const char *keypad[] = {
    "", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"
};

char **result;
int resultSize;

void generateCombinations(char *digits, int digitIndex, char *current, int currentIndex);

// Recursive function to replace loop over keypad letters
void processLetters(const char *letters, int letterIndex, char *digits, int digitIndex, char *current, int currentIndex) {
    if (letters[letterIndex] == '\0') return;

    current[currentIndex] = letters[letterIndex];
    generateCombinations(digits, digitIndex + 1, current, currentIndex + 1);
    
    processLetters(letters, letterIndex + 1, digits, digitIndex, current, currentIndex); // recurse over next letter
}

void generateCombinations(char *digits, int digitIndex, char *current, int currentIndex) {
    if (digits[digitIndex] == '\0') {
        current[currentIndex] = '\0';
        result[resultSize++] = strdup(current);  // Add copy to result
        return;
    }

    const char *letters = keypad[digits[digitIndex] - '0'];
    processLetters(letters, 0, digits, digitIndex, current, currentIndex);  // process each letter using recursion
}

char **letterCombinations(char *digits, int *returnSize) {
    result = malloc(1000 * sizeof(char *));
    resultSize = 0;

    if (digits[0] == '\0') {
        *returnSize = 0;
        return NULL;
    }

    char *current = malloc(strlen(digits) + 1);  // holds current combination
    generateCombinations(digits, 0, current, 0);
    free(current);

    *returnSize = resultSize;
    return result;
}

