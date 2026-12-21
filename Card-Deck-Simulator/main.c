/*Update This Later with Functions for: 
Drawing, 
Shuffling, 
and Displaying cards like "Queen of Hearts so it looks better" and track how many cards left after each draw
*/
#include <stdio.h>
#include <stdbool.h>
#include <time.h> 
#include <stdlib.h>

#define NUM_SUITS 4
#define NUM_RANKS 13

int main(void) {
  srand((unsigned)(time(NULL)));

  const char SUITS[NUM_SUITS] = {'C', 'D', 'H', 'S'};
  const char RANKS[NUM_RANKS] = {'1', '2', '3', '4', '5', '6', '7', '8', '9', 't', 'j', 'q', 'k'};
  
  bool deck[NUM_SUITS][NUM_RANKS] = {false};
  int numCards = 0, suit = 0, rank = 0;

  printf("How Many Cards Per Person?: ");
  scanf("%d", &numCards);

  printf("Your Hand: \n");
  for(int card = numCards; card > 0; card--) {
    suit = (rand() % NUM_SUITS);
    rank = (rand() % NUM_RANKS);

    if(!deck[suit][rank]) {
      deck[suit][rank] = true;
      printf("%c of %c\n", RANKS[rank], SUITS[suit]);
    } else {
      card++;
    }
  }
  printf("Cards Left: %d", 52 - numCards);
  printf("\n");

  return 0;
}