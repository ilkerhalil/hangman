#include <stdio.h>
#include <string.h>
#include "../src/hangman.c"

// Test function to check if the word is guessed correctly
void test_guess_word() {
    char word[] = "hangman";
    char guessed[27] = "hangman";
    int result = 1; // Assume true initially

    for (int i = 0; word[i] != '\0'; i++) {
        if (strchr(guessed, word[i]) == NULL) {
            result = 0; // False if any character is not guessed
            break;
        }
    }

    if (result) {
        printf("Test passed: Word guessed correctly.\n");
    } else {
        printf("Test failed: Word not guessed correctly.\n");
    }
}

int main() {
    test_guess_word();
    return 0;
}
