#include <stdio.h>
#include <math.h>

int main(void) {
  float strength, durability, speed, intelligence, powerLevel;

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

  return 0;
}