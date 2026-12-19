#include <stdio.h>
#include <math.h>

float calculateCharacterPower(void) {
  float strength, durability, speed, intelligence, powerLevel = 0;

  printf("------------------------------------------------------------------------------------------------------------\n");

  printf("Enter the Character's Strength: ");
  scanf("%f", &strength);

  printf("Enter the Character's Durability: ");
  scanf("%f", &durability);

  printf("Enter the Character's Speed: ");
  scanf("%f", &speed);

  printf("Enter the Character's Intelligence: ");
  scanf("%f", &intelligence);

  powerLevel = (strength * pow(speed, 0.5) + durability) * (1 + (intelligence / 100.0));

  printf("Strength: %.1f | Durability: %.1f | Speed: %.1f | Intelligence: %.1f | => Power Level: %.1f\n", strength, durability, speed, intelligence, powerLevel);

  printf("------------------------------------------------------------------------------------------------------------\n");

  return powerLevel;
}

void calculateWinner(float characterPower1, float characterPower2) {
  (characterPower1 == characterPower2) ? printf("Tie") : ((characterPower1 > characterPower2) ? printf("Character 1 Wins\n") : printf("Character 2 Wins\n"));
  
  if(characterPower1 > characterPower2) {

    float gap = ((characterPower1 - characterPower2) / characterPower2);

    if (gap < 0.05) {
      printf("EXTREME DIFF\n");
    } else if (gap < 0.20) {
      printf("HIGH DIFF\n");
    } else if (gap < 0.50) {
      printf("MID DIFF\n");
    } else if (gap <= 1.00) {
      printf("LOW DIFF\n");
    } else {
      printf("NO DIFF\n");
    }
    
  } else if(characterPower1 > characterPower2) {

    float gap = ((characterPower2 - characterPower1) / characterPower1);

    if (gap < 0.05) {
      printf("EXTREME DIFF\n");
    } else if (gap < 0.20) {
      printf("HIGH DIFF\n");
    } else if (gap < 0.50) {
      printf("MID DIFF\n");
    } else if (gap <= 1.00) {
      printf("LOW DIFF\n");
    } else {
      printf("NO DIFF\n");
    }

  }
}

int main(void) {
  float characterScore1 = 0, characterScore2 = 0;
  int choice = 0;

  while(choice != 4) {
    printf("---------------------------------------------Anime Tournament Simulator---------------------------------------------\n");
    
    printf("Choose An Option:\n1.Calculate Power Level\n2.Change Characters\n3.Calculate Winner\n4.Exit\n");
    scanf("%d", &choice);

    printf("--------------------------------------------------------------------------------------------------------------------\n");

    switch(choice) {
      case 1: {
        calculateCharacterPower();
        break;
      }
      case 2 : {
        printf("Enter Character 1 Power Level: ");
        scanf("%f", &characterScore1);

        printf("Enter Character 2 Power Level: ");
        scanf("%f", &characterScore2);

        break;
      }
      case 3 : {
        if(!characterScore1 || !characterScore2) {
          printf("Enter character power levels first.\n");
          break;
        }

        calculateWinner(characterScore1, characterScore2); 
        break;
      }
      case 4 : {
        choice = 4;
        printf("Finished Program");

        break;
      }
    }
  }

  return 0;
}