#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define BASE_ATTACK 10
#define BASE_DEFENSE 5
#define BASE_SPEED 5
#define NUM_GEARS 6

int main(void) {
  int totalAttack, bonusAttack, totalDefense, bonusDefense, totalSpeed, bonusSpeed;
  bool equippedGear[NUM_GEARS] = {false};
  int bonusAttacks[NUM_GEARS] = {50, 100, 20, 0, 0, 0};
  int bonusDefenses[NUM_GEARS] = {0, 0, 0, 10, 25, 40};
  int bonusSpeeds[NUM_GEARS] = {0, -20, 20, 20, 0, -20};



  return EXIT_SUCCESS;
}

void addEquipment(int equipment, int *totalAttack, int *bonusAttack, int *totalDefense, int *bonusDefense, int *totalSpeed, int *bonusSpeed) {
  switch(equipment) {
    
  }
}