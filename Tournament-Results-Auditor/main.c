// Task: Update to add Tied Scores

#include <stdio.h>
#include <stdlib.h>

#define AMOUNT_OF_SCORES 10

void displayScores(int scores[], int length);
void findHighestScore(int scores[], int length, int *max);
void findLowestScore(int scores[], int length, int *min);
void findAverage(int scores[], int length, float *avg, int *numBelowAvg, int *numAboveAvg);

int main(void) {
  int scores[AMOUNT_OF_SCORES] = {21, 25, 15, 5, 30, 36, 8, 2, 30, 0};
  int choice = 0, max, min, numAboveAverage = 0, numBelowAverage = 0;
  float average = 0;

  printf("=== Tournament Results Auditor ===\n");
  do {
    printf("1. Display Scores\n2. Find Highest Score\n3. Find Lowest Score\n4. Find Average Score\n5. Exit Program\n");
    printf("Pick an Option: ");
    scanf("%d", &choice);

    switch(choice) {
      case 1: displayScores(scores, AMOUNT_OF_SCORES); break;
      case 2: findHighestScore(scores, AMOUNT_OF_SCORES, &max); printf("Max Score: %d\n", max); break;
      case 3: findLowestScore(scores, AMOUNT_OF_SCORES, &min); printf("Min Score: %d\n", min); break;
      case 4: {
        findAverage(scores, AMOUNT_OF_SCORES, &average, &numBelowAverage, &numAboveAverage); 
        printf("| Average: %f | Scores Below Average: %d | Scores Above Average: % d |\n", average, numBelowAverage, numAboveAverage);
        break;
      }
      case 5 : {
        return EXIT_SUCCESS;
      }
      default : {
        printf("Invalid Command. Try again.\n");
      }
    }
  } while(choice != 5);

  findHighestScore(scores, AMOUNT_OF_SCORES, &max);
  findLowestScore(scores, AMOUNT_OF_SCORES, &min);

  return EXIT_SUCCESS;
}

void displayScores(int scores[], int length) {
  printf("| ");
  for(int i = 0; i < length; i++) {
    printf("%d ", scores[i]);
  }
  printf(" |");

  printf("\n");
}

void findHighestScore(int scores[], int length, int *max) {
  int highest = scores[0];

  for(int i = 1; i < length; i++) {
    if(scores[i] > highest) {
      highest = scores[i];
    }
  }

  *max = highest;
}

void findLowestScore(int scores[], int length, int *min) {
  int lowest = scores[0];

  for(int i = 1; i < length; i++) {
    if(scores[i] < lowest) {
      lowest = scores[i];
    }
  }

  *min = lowest;
}

void findAverage(int scores[], int length, float *avg, int *numBelowAvg, int *numAboveAvg) {
  *numBelowAvg = 0;
  *numAboveAvg = 0;
  int total = 0;

  for(int i = 0; i < length; i++) {
    total += scores[i];
  }

  *avg = ((float) total / length);

  for(int i = 0; i < length; i++) {
    scores[i] > *avg ? (*numAboveAvg)++ : (*numBelowAvg)++;
  }
}