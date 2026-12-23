/*Add A Way to Identify Strongest and Weakest Creatures*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NUM_CREATURES 8

const int baseCreatureHealths[NUM_CREATURES] = {115, 45, 60, 95, 80, 90, 65, 130};
const int baseCreatureAttacks[NUM_CREATURES] = {40, 115, 75, 100, 75, 50, 90, 70};
const int baseCreatureDefenses[NUM_CREATURES] = {115, 35, 45, 65, 75, 120, 50, 75};
const int baseCreatureSpeeds[NUM_CREATURES] = {30, 105, 120, 40, 70, 40, 95, 25};

void displayCreatures(int creatureHealths[], int creatureAttacks[], int creatureDefenses[], int creatureSpeeds[]);
int calculateBaseStatTotal(int creature, int creatureHealths[], int creatureAttacks[], int creatureDefenses[], int creatureSpeeds[]);
void changeCreatureStats(int creature, int creatureHealths[], int creatureAttacks[], int creatureDefenses[], int creatureSpeeds[]);
void balanceCreature(int creature, int creatureHealths[], int creatureAttacks[], int creatureDefenses[], int creatureSpeeds[]);

int main(void) {
  
  int baseStatTotal = 0, choice = 0, creatureChoice = 0;
  int creatureHealths[NUM_CREATURES], creatureAttacks[NUM_CREATURES], creatureDefenses[NUM_CREATURES], creatureSpeeds[NUM_CREATURES]; 
  memcpy(creatureHealths, baseCreatureHealths, sizeof(creatureHealths));
  memcpy(creatureAttacks, baseCreatureAttacks, sizeof(creatureHealths));
  memcpy(creatureDefenses, baseCreatureDefenses, sizeof(creatureHealths)); 
  memcpy(creatureSpeeds, baseCreatureSpeeds, sizeof(creatureHealths));

  printf("=== Creature Laboratory ===\n"); 
  do {
    printf("1. View Creatures\n2. Change Creature Stats\n3. Balance Creature\n4. Exit Program\n");
    printf("Enter a Choice: ");
    scanf("%d", &choice);

    switch(choice) {
      case 1: displayCreatures(creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds); break;
      case 2: {
        displayCreatures(creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds);
        printf("Which Creature Would You Like to Change: ");
        scanf("%d", &creatureChoice);

        if(creatureChoice > NUM_CREATURES || creatureChoice < 1) {
          printf("Invalid Creature");
          break;
        } else {
          printf("Old Stats: \n");
          displayCreatures(creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds);

          changeCreatureStats(creatureChoice, creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds);

          printf("New Stats: \n");
          displayCreatures(creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds);
        }

        break;
      }
      case 3: {
        displayCreatures(creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds);
        printf("Which Creature Would You Like to Change: ");
        scanf("%d", &creatureChoice);

        if(creatureChoice > NUM_CREATURES || creatureChoice < 1) {
          printf("Invalid Creature");
          break;
        } else {
          printf("Old Stats: \n");
          displayCreatures(creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds);

          balanceCreature(creatureChoice, creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds);

          printf("New Stats: \n");
          displayCreatures(creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds);
        }

        break;
      }
    }
  } while(choice != 4);

  return EXIT_SUCCESS;
}

void displayCreatures(int creatureHealths[], int creatureAttacks[], int creatureDefenses[], int creatureSpeeds[]) {
  printf("\n| 1. Ironback Turtoise | Tank | HP: %d | ATK: %d | DEF: %d | SPEED: %d | BST: %d |\n", 
    creatureHealths[0], creatureAttacks[0], creatureDefenses[0], creatureSpeeds[0], calculateBaseStatTotal(0, creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds));
  printf("| 2. Shadow Viper | Ranger | HP: %d | ATK: %d | DEF: %d | SPEED: %d | BST: %d |\n", 
    creatureHealths[1], creatureAttacks[1], creatureDefenses[1], creatureSpeeds[1], calculateBaseStatTotal(1, creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds));
  printf("| 3. Gale Peregrine | Assassin | HP: %d | ATK: %d | DEF: %d | SPEED: %d | BST: %d |\n", 
    creatureHealths[2], creatureAttacks[2], creatureDefenses[2], creatureSpeeds[2], calculateBaseStatTotal(2, creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds));
  printf("| 4. Ember Bruiser | Fighter | HP: %d | ATK: %d | DEF: %d | SPEED: %d | BST: %d |\n", 
    creatureHealths[3], creatureAttacks[3], creatureDefenses[3], creatureSpeeds[3], calculateBaseStatTotal(3, creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds));
  printf("| 5. Aegis Stag | Fighter | HP: %d | ATK: %d | DEF: %d | SPEED: %d | BST: %d |\n", 
    creatureHealths[4], creatureAttacks[4], creatureDefenses[4], creatureSpeeds[4], calculateBaseStatTotal(4, creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds));
  printf("| 6. Crystal Golem | Tank | HP: %d | ATK: %d | DEF: %d | SPEED: %d | BST: %d |\n", 
    creatureHealths[5], creatureAttacks[5], creatureDefenses[5], creatureSpeeds[5], calculateBaseStatTotal(5, creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds));
  printf("| 7. Storm Lynx | Fighter | HP: %d | ATK: %d | DEF: %d | SPEED: %d | BST: %d |\n", 
    creatureHealths[6], creatureAttacks[6], creatureDefenses[6], creatureSpeeds[6], calculateBaseStatTotal(6, creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds));
  printf("| 8. Moss Colossus | Tank | HP: %d | ATK: %d | DEF: %d | SPEED: %d | BST: %d |\n\n", 
    creatureHealths[7], creatureAttacks[7], creatureDefenses[7], creatureSpeeds[7], calculateBaseStatTotal(7, creatureHealths, creatureAttacks, creatureDefenses, creatureSpeeds));
}

int calculateBaseStatTotal(int creature, int creatureHealths[], int creatureAttacks[], int creatureDefenses[], int creatureSpeeds[]) {
  int baseStatTotal = 0;
  baseStatTotal = creatureHealths[creature] + creatureAttacks[creature] + creatureDefenses[creature] + creatureSpeeds[creature];

  return baseStatTotal;
}

void changeCreatureStats(int creature, int creatureHealths[], int creatureAttacks[], int creatureDefenses[], int creatureSpeeds[]) {
  int statChoice = 0;
  int newStat = 0;
  do {
    printf("1. Health\n2. Attack\n3. Defense\n4. Speed\n5. Exit\n");
    printf("Pick A Stat To Change: ");
    scanf("%d", &statChoice);

    if(statChoice > 5 || statChoice < 1) {
      printf("Invalid Choice.\n"); 
      continue;
    } else {
      switch(statChoice) {
        case 1: {
          printf("Enter a new Health: ");
          scanf("%d", &newStat);
          creatureHealths[creature - 1] = newStat;
          break;
        }
        case 2: {
          printf("Enter a new Attack: ");
          scanf("%d", &newStat);
          creatureAttacks[creature - 1] = newStat;
          break;
        }
        case 3: {
          printf("Enter a new Defense: ");
          scanf("%d", &newStat);
          creatureDefenses[creature - 1] = newStat;
          break;
        }
        case 4: {
          printf("Enter a new Speed: ");
          scanf("%d", &newStat);
          creatureSpeeds[creature - 1] = newStat;
          break;
        }
        case 5: {
          break;
        }
        default: {
          printf("Invalid Choice...\n");
          break;
        }
      }
    }
    
  } while (statChoice != 5);
}

void balanceCreature(int creature, int creatureHealths[], int creatureAttacks[], int creatureDefenses[], int creatureSpeeds[]) {
  int balanceChoice = 0;
  do {
    printf("1. Tank\n2. Fighter\n3. Ranger\n4. Assassin\n5. Exit\n");
    printf("Pick A Balance Archetype: ");
    scanf("%d", &balanceChoice);

    if(balanceChoice > 5 || balanceChoice < 1) {
      printf("Invalid Choice.\n"); 
      continue;
    } else {
      switch(balanceChoice) {
        case 1: {
          creatureHealths[creature - 1] += 50;
          creatureAttacks[creature - 1] -= 25;
          creatureSpeeds[creature - 1] -= 25;
          break;
        }
        case 2: {
          creatureHealths[creature - 1] -= 20;
          creatureAttacks[creature - 1] += 10;
          creatureSpeeds[creature - 1] += 10;
          break;
        }
        case 3: {
          creatureHealths[creature - 1] -= 40;
          creatureAttacks[creature - 1] += 40;
          creatureSpeeds[creature - 1] += 0;
          break;
        }
        case 4: {
          creatureHealths[creature - 1] -= 40;
          creatureAttacks[creature - 1] += 15;
          creatureSpeeds[creature - 1] += 25;
          break;
        }
        case 5: {
          break;
        }
        default: {
          printf("Invalid Choice...\n");
          break;
        }
      }
    }

    break;
    
  } while (balanceChoice != 5);
}