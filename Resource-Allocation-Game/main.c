/*DO: Improve Modularity by Adding functions for different eventTypes*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

#define STARTING_CASH 5000
#define STARTING_TIME 600
#define NUM_LEVELS 5
#define MAX_CASH_TREASURE 500
#define MIN_CASH_TREASURE 100

bool levelsCleared[NUM_LEVELS] = {false};
bool victory = false, gameOver = false;

void initializeRandomSeed(void);
void generateLevels(int *currentLevel, int *cash, int *time);
void displayCurrentResources(int *cash, int *time);
bool checkIfGameOver(int *cash, int *time);
bool checkValidChoice(int choice, int amountOfChoices);

int main(void) {
  int currentLevel = 1, cash = STARTING_CASH, time = STARTING_TIME, choice;

  printf("=== Risk and Reward ===\n");
  do {
    printf("\n1. Next Level\n2. View Resources\n3. Exit Game\n");
    printf("Pick a function: ");
    scanf("%d", &choice);
    if(!checkValidChoice(choice, 3)) break;

    switch(choice) {
      case 1 : generateLevels(&currentLevel, &cash, &time); break;
      case 2 : displayCurrentResources(&cash, &time); break;
      case 3 : return EXIT_SUCCESS;
    }

  } while((!victory && !gameOver));

  return EXIT_SUCCESS;
} 

void initializeRandomSeed(void) {
  srand((unsigned)(time(NULL)));
}

void generateLevels(int *currentLevel, int *cash, int *time) {
  switch(*currentLevel) {
    case 1 : {
      int choice = 0;
    
      displayCurrentResources(cash, time);
      printf("\n**You encounter a Broken Bridge! It seems like it is under construction and may be fixed soon. What will you do?**\n");
      printf("\n1. Spend $300 to Speed Up the Build by 2x\n2. Spend $1000 To Finish it in just 50 days\n3. Wait until the bridge is finished\n");
      printf("\nEnter your Choice Here: ");
      scanf("%d", &choice);

      switch(choice) {
        case 1: {
          int cost = 300;
          int buildRequirement = 150;

          *cash -= cost;
          *time -= buildRequirement;

          printf("\n YOU LOST $%d and %d Days\n", cost, buildRequirement);
          displayCurrentResources(cash, time);

          if(checkIfGameOver(cash, time)) {
            return /*NULL*/;
          }

          (*currentLevel)++;

          break;
        }
        case 2: {
          int cost = 1000;
          int buildRequirement = 50;

          *cash -= cost;
          *time -= buildRequirement;

          printf("\n YOU LOST $%d and %d Days\n", cost, buildRequirement);
          displayCurrentResources(cash, time);

          if(checkIfGameOver(cash, time)) {
            return /*NULL*/;
          }

          (*currentLevel)++;

          break;
        } 
        case 3: {
          int cost = 0;
          int buildRequirement = 300;

          *cash -= cost;
          *time -= buildRequirement;

          printf("\n YOU LOST $%d and %d Days\n", cost, buildRequirement);
          displayCurrentResources(cash, time);

          if(checkIfGameOver(cash, time)) {
            return /*NULL*/;
          }

          (*currentLevel)++;

          break;
        }
      }
      break;
    }
    case 2: {
      displayCurrentResources(cash, time);
      int reward = ((rand() % (MAX_CASH_TREASURE - MIN_CASH_TREASURE + 1)) + MIN_CASH_TREASURE);

      printf("\n**You find a treasure chest containing $%d!**\n", reward);
      
      *cash += reward;
      displayCurrentResources(cash, time);

      (*currentLevel)++;
      break;
    }
    case 3: {
      displayCurrentResources(cash, time);

      printf("\n**A Guard Blocks the Path and Demands $2000**\n");
      printf("\nWorrying about your life, you pay the $2000 as best as you can...\n");

      if(*cash >= 2000) {
        *cash -= 2000;
      } else {
        *time -= 10000;
        printf("The Guard Killed You...");
        exit(EXIT_SUCCESS);
      }

      checkIfGameOver(cash, time);

      (*currentLevel)++;
      displayCurrentResources(cash, time);
      break;
    }
    case 4: {
      displayCurrentResources(cash, time);
      int randomChoice = (rand() % 2) + 1;
      int lengthOfTrip = 0;

      printf("\n**The next location is across the sea. You board a passenger ship to cross the sea...**\n");

      if(randomChoice == 1) {
        lengthOfTrip = 20;
        printf("\nThe trip takes %d Days\n", lengthOfTrip);
      }
      else if(randomChoice == 2) {
        lengthOfTrip = 120;
        printf("\nThe boat crashlands on an island and rescue takes a long time to arrive... You lose some money after the crash...\n");
        *cash -= 2000;
      }

      *time -= lengthOfTrip;

      checkIfGameOver(cash, time);
      (*currentLevel)++;
      displayCurrentResources(cash, time);
      break;
    }
    case 5: {
      printf("\n**YOU HAVE REACHED THE END. CONGRATUALATIONS!!**\n");
      victory = true;
      break;
    }
    default: {
      printf("\nINVALID CHOICE\n");
      break;
    }
  }
}

void displayCurrentResources(int *cash, int *time) {
  printf("\n| Cash: $%d | Time: %d Days |\n", *cash, *time);
}

bool checkIfGameOver(int *cash, int *time) {
  if(cash <= 0 || time <= 0) {
    gameOver = true;
    return true;
  }
  else {
    return false;
  }
}

bool checkValidChoice(int choice, int amountOfChoices) {
  bool returnValue = true;

  if(choice > amountOfChoices || choice < 1) {
    returnValue = false;
    printf("Invalid Choice\n");
  }

  return returnValue;
}