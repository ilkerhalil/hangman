# Hangman Game

A simple console-based Hangman game written in C.

## Features
- Randomly selects a word from a predefined list.
- Allows the player to guess letters until they either correctly guess the word or run out of attempts.
- Maximum of 6 incorrect guesses allowed.

## Setup Instructions
1. Ensure you have a C compiler installed on your system (e.g., GCC).
2. Open a terminal and navigate to the project directory:
   ```sh
   cd hangman
   ```
3. Compile the program using the following command:
   ```sh
   gcc src/hangman.c -o hangman
   ```
4. Run the compiled program:
   ```sh
   ./hangman
   ```

## How to Play
- The game will display underscores representing the letters of the word.
- Guess a letter by entering it when prompted.
- If the guessed letter is in the word, it will be revealed.
- If the guessed letter is not in the word, you lose an attempt.
- Continue guessing until you either guess the word or run out of attempts.

## Credits
- Created by Ilker Turer

## Testing Instructions
1. Ensure you have a C compiler installed on your system (e.g., GCC).
2. Open a terminal and navigate to the project directory:
   ```sh
   cd /home/ilker/projects/first-projects
   ```
3. Compile the test program using the following command:
   ```sh
   gcc -Isrc test/test_hangman.c -o test_hangman
   ```
4. Run the compiled tests:
   ```sh
   ./test_hangman
   ```

This will execute the basic test to check if the word is guessed correctly.

## License
The software is licensed under the MIT License. Please see the [LICENSE](LICENSE) file for more details.
