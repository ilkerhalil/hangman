#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

#define MAX_WORD_LENGTH 100
#define MAX_ATTEMPTS 6

void printWord(char word[], char guessed[]) {
    for (int i = 0; word[i] != '\0'; i++) {
        if (strchr(guessed, word[i]) != NULL) {
            printf("%c ", word[i]);
        } else {
            printf("_ ");
        }
    }
    printf("\n");
}

const char* getRandomWord() {
    const char* words[] = {"hangman", "programming", "software", "developer", "linux", "openai"};
    int numWords = sizeof(words) / sizeof(words[0]);
    return words[rand() % numWords];
}

void getWord(char word[]) {
    // Use the random word selection function
    strcpy(word, getRandomWord());
}

int main() {
    char word[MAX_WORD_LENGTH];
    char guessed[27]; // 26 letters + null terminator
    int attempts = 0;

    srand(time(NULL)); // Seed the random number generator

    getWord(word);
    guessed[0] = '\0';

    printf("Welcome to Hangman!\n\n");

    while (attempts < MAX_ATTEMPTS) {
        printWord(word, guessed);

        char input;
        printf("Enter a letter: ");
        if (scanf(" %c", &input) != 1 || !isalpha(input)) {
            printf("Invalid input. Please enter a single letter.\n");
            continue;
        }

        char guess = tolower(input);

        if (strchr(guessed, guess)) {
            printf("You already guessed that letter!\n");
            continue;
        }

        guessed[strlen(guessed)] = guess;
        guessed[strlen(guessed) + 1] = '\0';

        if (strchr(word, guess)) {
            printf("Good guess!\n");
        } else {
            attempts++;
            printf("Wrong guess! Attempts left: %d\n", MAX_ATTEMPTS - attempts);
        }

        int allGuessed = 1;
        for (int i = 0; word[i] != '\0'; i++) {
            if (strchr(guessed, word[i]) == NULL) {
                allGuessed = 0;
                break;
            }
        }

        if (allGuessed) {
            printf("Congratulations! You guessed the word: %s\n", word);
            return 0;
        }
    }

    printf("Game over! The word was: %s\n", word);

    return 0;
}
