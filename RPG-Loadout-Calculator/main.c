#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define BASE_ATTACK 10
#define BASE_DEFENSE 5
#define BASE_SPEED 5
#define NUM_GEARS 6

void displayEquipments(void);
void displayLoadout(bool equippedGear[], int totalAttack, int totalDefense, int totalSpeed);
void addEquipment(int equipment, bool equippedGear[], bool *equippedSword, bool *equippedArmor);
void removeEquipment(int equipment, bool equippedGear[], bool *equippedSword, bool *equippedArmor);
void calculateBonuses(bool equippedGear[], int bonusAttacks[], int bonusDefenses[], int bonusSpeeds[],
                      int *totalAttack, int *totalDefense, int *totalSpeed);
void compareEquipment(int bonusAttacks[], int bonusDefenses[], int bonusSpeeds[]);

int main(void) {
  int totalAttack = BASE_ATTACK, bonusAttack = 0, totalDefense=BASE_DEFENSE, bonusDefense = 0, totalSpeed=BASE_SPEED, bonusSpeed = 0;
  bool equippedGear[NUM_GEARS] = {false}, equippedSword = false, equippedArmor = false;
  int bonusAttacks[NUM_GEARS] = {50, 100, 20, 0, 0, 0};
  int bonusDefenses[NUM_GEARS] = {0, 0, 0, 10, 25, 40};
  int bonusSpeeds[NUM_GEARS] = {0, -20, 20, 20, 0, -20};
  int choice = 0, equipmentChoice = 0;

  printf("=== RPG Loadout Calculator ===\n");
  do {
    printf("1. View Equipment Options\n2. View Loadout\n3. Add Equipment\n4. Remove Equipment\n5. Compare Equipment\n6. Exit Program\n");
    printf("Enter Your Choice Here: ");
    scanf("%d", &choice);
    if(choice < 1 || choice > 6) break;

    switch(choice) {
      case 1: displayEquipments(); break;
      case 2: displayLoadout(equippedGear, totalAttack, totalDefense, totalSpeed); break;
      case 3: {
        printf("\n1. Long Sword\n2. Great Hammer\n3. Dagger\n4. Light Armor\n5. Medium Armor\n6. Heavy Armor\n");
        printf("Choose an Equipment To Equip: ");
        scanf("%d", &equipmentChoice);

        addEquipment(equipmentChoice, equippedGear, &equippedSword, &equippedArmor);
        calculateBonuses(equippedGear, bonusAttacks, bonusDefenses, bonusSpeeds, &totalAttack, &totalDefense, &totalSpeed);
        displayLoadout(equippedGear, totalAttack, totalDefense, totalSpeed);

        break;
      }
      case 4: {
        printf("\n1. Long Sword\n2. Great Hammer\n3. Dagger\n4. Light Armor\n5. Medium Armor\n6. Heavy Armor\n");
        printf("Choose an Equipment To Unequip: ");
        scanf("%d", &equipmentChoice);

        removeEquipment(equipmentChoice, equippedGear, &equippedSword, &equippedArmor);
        calculateBonuses(equippedGear, bonusAttacks, bonusDefenses, bonusSpeeds, &totalAttack, &totalDefense, &totalSpeed);
        displayLoadout(equippedGear, totalAttack, totalDefense, totalSpeed);

        break;
      }
      case 5: compareEquipment(bonusAttacks, bonusDefenses, bonusSpeeds); break;
      case 6: {
        return EXIT_SUCCESS;
      }
    }
  } while (choice != 6);

  return EXIT_SUCCESS;
}

void displayEquipments(void) {
  printf ("\n| 1: Long Sword | Bonus Attack: 50 | Bonus Defense: 0 | BonusSpeed: 0 |\n"
         "| 2: Great Hammer | Bonus Attack: 100 | Bonus Defense: 0 | Bonus Speed: -20 |\n"
         "| 3: Dagger | Bonus Attack: 20 | Bonus Defense: 0 | Bonus Speed: 20 |\n"
         "| 4: Light Armor | Bonus Attack: 0 | Bonus Defense: 10 | Bonus Speed: 20 |\n"
         "| 5: Medium Armor | Bonus Attack: 0 | Bonus Defense: 25 | Bonus Speed: 0 |\n"
         "| 6: Heavy Armor | Bonus Attack: 0 | Bonus Defense: 40 | Bonus Speed: -20 |\n\n");
}

void displayLoadout(bool equippedGear[], int totalAttack, int totalDefense, int totalSpeed) {
  if(equippedGear[0] == true) {
    printf("\n| Sword: Long Sword | +50 Attack |\n");
  }
  else if(equippedGear[1] == true) {
    printf("\n| Sword: Great Hammer | +100 Attack | -20 Speed |\n");
  }
  else if(equippedGear[2] == true) {
    printf("\n| Sword: Dagger | +20 Attack | +20 Speed |\n");
  }
  else {
    printf("\n| Sword: None |\n");
  }

  if(equippedGear[3] == true) {
    printf("| Armor: Light Armor | +10 Defense | +20 Speed |\n");
  }
  else if(equippedGear[4] == true) {
    printf("| Armor: Medium Armor | +25 Defense |\n");
  }
  else if(equippedGear[5] == true) {
    printf("| Armor: Heavy Armor | +40 Defense | -20 Speed |\n");
  }
  else {
    printf("| Armor: None |\n");
  }

  printf("\nStats:\n");
  printf("| Attack: %d | Defense: %d | Speed: %d |\n\n", totalAttack, totalDefense, totalSpeed);
}

void addEquipment(int equipment, bool equippedGear[], bool *equippedSword, bool *equippedArmor)  {

  if (equipment >= 1 && equipment <= 3) {
    if (*equippedSword) {
      printf("\nYou already have a weapon equipped!\n");
    } else if (!equippedGear[equipment - 1]) {
      equippedGear[equipment - 1] = true;
      *equippedSword = true;
      printf("\nEquipped weapon!\n");
    }
  } else if (equipment >= 4 && equipment <= 6) {
    if (*equippedArmor) {
      printf("\nYou already have armor equipped!\n");
    } else if (!equippedGear[equipment - 1]) {
      equippedGear[equipment - 1] = true;
      *equippedArmor = true;
      printf("\nEquipped armor!\n");
    }
  }
  
}

void removeEquipment(int equipment, bool equippedGear[], bool *equippedSword, bool *equippedArmor)  {

  if(equipment >= 1 && equipment <= 3) {
    if (equippedGear[equipment - 1]) {
      equippedGear[equipment - 1] = false;
      *equippedSword = false;
      printf("\nUnequipped weapon!\n");
    } else {
     printf("\nThat weapon is not equipped!\n");
    }
  }
  else if(equipment >= 4 && equipment <= 6) {
    if (equippedGear[equipment - 1]) {
      equippedGear[equipment - 1] = false;
      *equippedArmor = false;
      printf("\nUnequipped Armor!\n");
    } else {
     printf("\nThat Armor is not equipped!\n");
    }         
  }
}

void calculateBonuses(bool equippedGear[], int bonusAttacks[], int bonusDefenses[], int bonusSpeeds[],
                      int *totalAttack, int *totalDefense, int *totalSpeed) {
  int sumAtk = 0;
  int sumDef = 0;
  int sumSpd = 0;

  for (int i = 0; i < NUM_GEARS; i++) {
    if (equippedGear[i]) {
      sumAtk += bonusAttacks[i];
      sumDef += bonusDefenses[i];
      sumSpd += bonusSpeeds[i];
    }
  }

  *totalAttack = BASE_ATTACK + sumAtk;
  *totalDefense = BASE_DEFENSE + sumDef;
  *totalSpeed = BASE_SPEED + sumSpd;
}

void compareEquipment(int bonusAttacks[], int bonusDefenses[], int bonusSpeeds[]) {
  int first = 0, second = 0;
  int atkDiff, defDiff, spdDiff;

  printf("\n1. Long Sword\n2. Great Hammer\n3. Dagger\n4. Light Armor\n5. Medium Armor\n6. Heavy Armor\n");
  printf("Choose first equipment (1-6): ");
  if (scanf("%d", &first) != 1 || first < 1 || first > NUM_GEARS) {
    printf("Invalid first equipment choice.\n\n");
    return;
  }

  printf("Choose second equipment (1-6): ");
  if (scanf("%d", &second) != 1 || second < 1 || second > NUM_GEARS) {
    printf("Invalid second equipment choice.\n\n");
    return;
  }

  atkDiff = bonusAttacks[second - 1] - bonusAttacks[first - 1];
  defDiff = bonusDefenses[second - 1] - bonusDefenses[first - 1];
  spdDiff = bonusSpeeds[second - 1] - bonusSpeeds[first - 1];

  printf("\n--- Comparison: Item %d vs Item %d ---\n", first, second);
  printf("Item %d: ATK %+d | DEF %+d | SPD %+d\n",
         first, bonusAttacks[first - 1], bonusDefenses[first - 1], bonusSpeeds[first - 1]);
  printf("Item %d: ATK %+d | DEF %+d | SPD %+d\n",
         second, bonusAttacks[second - 1], bonusDefenses[second - 1], bonusSpeeds[second - 1]);
  printf("Difference (Item %d - Item %d): ATK %+d | DEF %+d | SPD %+d\n\n",
         second, first, atkDiff, defDiff, spdDiff);
}