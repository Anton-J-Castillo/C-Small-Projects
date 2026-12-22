/* Later Add Ranking Hands and Detecting special cases like royal flush*/

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

#define NUM_SUITS 4
#define NUM_RANKS 13
#define NUM_CARDS 5

int numInRank[NUM_RANKS];
int numInSuit[NUM_SUITS];
bool straight, flush, four, three;
int pairs;

void readHand(void);
void analyzeHand(void);
void printResult(void);

int main(void) {
  while(1) {
    readHand();
    analyzeHand();
    printResult();
  }

  return EXIT_SUCCESS;
}

void readHand(void) {
  bool cardExists[NUM_RANKS][NUM_SUITS];
  char character, rankSymbol, suitSymbol;
  int rank, suit;
  bool badCard;

  //Initializes the arrays with value of 0 on each element
  for(int rank = 0; rank < NUM_RANKS; rank++) {
    numInRank[rank] = 0;
    for(int suit = 0; suit < NUM_SUITS; suit++) {
      cardExists[rank][suit] = false;
    }
  }
  for(int suit = 0; suit < NUM_SUITS; suit++) {
    numInSuit[suit] = 0;
  }

  for(int cardsRead = 0; cardsRead < NUM_CARDS; cardsRead++) {
    badCard = false;

    printf("Enter a card in the form (RANK)(SUIT), ie. QH for Queen Of Hearts (Press 0 To Exit): ");

    rankSymbol = getchar();
    switch(rankSymbol) {
      case '0':                exit(EXIT_SUCCESS);
      case '2':                rank = 0; break; 
      case '3':                rank = 1; break;   
      case '4':                rank = 2; break;
      case '5':                rank = 3; break;
      case '6':                rank = 4; break;
      case '7':                rank = 5; break;
      case '8':                rank = 6; break;
      case '9':                rank = 7; break;
      case 'T': case 't':      rank = 8; break;
      case 'J': case 'j':      rank = 9; break;
      case 'Q': case 'q':      rank = 10; break;
      case 'K': case 'k':      rank = 11;  break;
      case 'A': case 'a':      rank = 12;  break;
      default:                 badCard = true;
    }
    suitSymbol = getchar();
    switch(suitSymbol) {
      case 'c': case 'C':      suit = 0; break;
      case 'h': case 'H':      suit = 1; break;
      case 's': case 'S':      suit = 2; break;
      case 'd': case 'D':      suit = 3; break;
      default:                 badCard = true; break;
    }

    while((character = getchar()) != '\n') {
      if (character != ' ') badCard = true;
    }

    if(badCard) {
      printf("Bad Card. Ignored.\n");
      cardsRead--;
    } 
    else if(cardExists[rank][suit]) {
      printf("Duplicate Card. Ignored.\n");
      cardsRead--;
    }
    else {
      numInRank[rank]++;
      numInSuit[suit]++;
      cardExists[rank][suit] = true;
    }
  }
}

void analyzeHand(void) {
  int numConsecutive = 0, rank, suit;
  straight = false;
  flush = false;
  four = false;
  three = false;
  pairs = 0;

  for(suit = 0; suit < NUM_SUITS; suit++) {
    if(numInSuit[suit] == NUM_CARDS) {
      flush = true;
    }
  }

  for(rank = 0; rank < NUM_RANKS; rank++) {
    if(numInRank[rank] > 0) {
      numConsecutive++;

      if(numConsecutive == NUM_CARDS) {
        straight = true;
        break;
      }
    }
    else {
      numConsecutive = 0;
    }
  }

  if (!straight &&
      numInRank[NUM_RANKS - 1] > 0 && 
      numInRank[0] > 0 &&              
      numInRank[1] > 0 &&              
      numInRank[2] > 0 &&              
      numInRank[3] > 0) {             
    straight = true;
  }
  
  for(rank = 0; rank < NUM_RANKS; rank++) {
    if (numInRank[rank] == 4) four = true;
    if (numInRank[rank] == 3) three = true;
    if (numInRank[rank] == 2) pairs++;
  }
}

void printResult(void) {
  printf("\n");
  if (straight && flush) printf("Straight flush");
  else if (four) printf("Four of a kind");
  else if (three && pairs == 1) printf("Full house"); 
  else if (flush) printf("Flush");
  else if (straight) printf("Straight");
  else if (three) printf("Three of a kind");
  else if (pairs == 2) printf("Two pairs");
  else if (pairs == 1) printf("Pair");
  else printf("High card");
  printf("\n\n");
}
