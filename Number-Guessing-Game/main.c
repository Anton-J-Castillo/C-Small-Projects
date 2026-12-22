#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_NUMBER 100

void initializeRandomGenerator(void);
int generateSecretNumber(void);
void readGuesses(int secret_number);

int main(void) {
  char command;
  int secret_number;
  printf("Guess the secret number between 1 and %d.\n\n", MAX_NUMBER);
  initializeRandomGenerator();
  do {
    secret_number = generateSecretNumber();
    printf("A new number has been chosen.\n");
    readGuesses(secret_number);
    printf("Play again? (Y/N) ");
    scanf(" %c", &command);
    printf("\n");
  } while (command == 'y' || command == 'Y');
  
  return 0;
}

void initializeRandomGenerator(void) {
  srand((unsigned)(time(NULL)));
}

int generateSecretNumber(void) {
  int secretNumber = rand() % MAX_NUMBER + 1;
  return secretNumber;
}

void readGuesses(int secret_number) {
  int guess, num_guesses = 0;
  while(1) {
    num_guesses++;
    printf("Enter guess: ");
    scanf("%d", &guess);
    if (guess == secret_number) {
      printf("You won in %d guesses!\n\n", num_guesses); return;
    } 
    else if (guess < secret_number)
      printf("Too low; try again.\n");
    else
    printf("Too high; try again.\n");
  }
}