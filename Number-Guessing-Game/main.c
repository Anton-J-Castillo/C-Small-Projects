#include <stdio.h> 
#include <time.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX_NUMBER 100

void initializeRandomGenerator();
int generateSecretNumber();
bool analyzeGuess(int guess, int secretNumber);

int main(void) {
  initializeRandomGenerator();
  int userGuess = 1;
  int secretNumber = generateSecretNumber();

  printf("*****************NUMBER GUESSING GAME*****************\n");
  while(userGuess != 0) {
    printf("Enter a guess between 1 and 100 (0 to exit): ");
    scanf("%d", &userGuess);

    if(userGuess == 0) {
      return EXIT_SUCCESS;
    }
    else {
      if(analyzeGuess(userGuess, secretNumber)) {
        return EXIT_SUCCESS;
      }
    }
  }

  return EXIT_SUCCESS;
}

void initializeRandomGenerator() {
  srand((unsigned)(time(NULL)));
}

int generateSecretNumber() {
  int randomNum = rand() % MAX_NUMBER + 1;
  return randomNum;
}

bool analyzeGuess(int guess, int secretNumber) {
  if(guess == secretNumber) {
    printf("YOU GUESSED CORRECTLY!!\n");
    return true;
  }
  else if(guess < secretNumber) {
    printf("THE NUMBER IS HIGHER THAN %d\n", guess);
    return false;
  }
  else if(guess > secretNumber) {
    printf("THE NUMBER IS LOWER THAN %d\n", guess);
    return false;
  }

  return false;
}