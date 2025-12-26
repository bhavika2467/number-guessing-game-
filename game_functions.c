#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void showInstructions() {
printf("\n=============== HOW TO PLAY ===============\n");
printf("1. Select difficulty level\n");
printf("2. Computer selects a random number\n");
printf("3. Guess the number in limited attempts\n\n");

    printf("HINT MEANINGS:\n");
printf("BULLSEYE : Correct number guessed\n");
 printf("HOT      : Very close to the number\n");
printf("COLD     : A little far from the number\n");
printf("FAR AWAY : Too far from the number\n\n");

printf("DIRECTION HINTS:\n");
printf("GO HIGHER : Your guess is smaller\n");
printf("GO LOWER  : Your guess is bigger\n");
printf("===========================================\n");
}
void playGame() {
int choice, guess;
int number, attempts, max;
srand(time(NULL));
showInstructions();
printf("\nSelect Difficulty:\n");
printf("1. Easy   (1-10)\n");
printf("2. Medium (1-50)\n");
printf("3. Hard   (1-100)\n");
printf("Choice: ");
scanf("%d", &choice);
    if (choice == 1) {
        max = 10;
        attempts = 5;
    } else if (choice == 2) {
        max = 50;
        attempts = 7;
    } else {
        max = 100;
        attempts = 10;
    }
    number = rand() % max + 1;
    printf("\nGuess number between 1 and %d\n", max);
    printf("Attempts available: %d\n\n", attempts);
    while (attempts > 0) {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        if (guess == number) {
         printf("\n BULLSEYE! You won!\n");
            return;
        }
        if (guess < number)
           printf("GO HIGHER!\n");
        else
           printf("GO LOWER!\n");
        int diff = abs(guess - number);
        if (diff <= 2)
        printf(" HOT\n");
        else if (diff <= 5)
        printf(" COLD\n");
        else
        printf(" FAR AWAY\n");
        attempts--;
     printf("Attempts left: %d\n\n", attempts);
    }
    printf("\n GAME OVER!\n");
    printf("Correct number was: %d\n", number);
}
