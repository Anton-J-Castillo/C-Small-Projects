#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 60
#define MAX_REMINDERS 50

typedef char Reminder[MAX_REMINDERS];

int readLine(char str[], int n);

int main(void) {
  Reminder reminders[MAX_LENGTH + 3];
  char days[3], messageString[MAX_LENGTH + 1];
  int i, j, numReminders = 0, day;

  for(;;) {
    if(numReminders > MAX_REMINDERS) {
      printf("Maximum amount of reminders...\n");
      break;
    }

    printf("Enter Day and Reminder: ");
    scanf("%2d", &day);

    if(day == 0) {
      break;
    }

    sprintf(days, "%2d", day);
    readLine(messageString, MAX_LENGTH);
    
    for(i = 0; i < numReminders; i++) {
      if(strcmp(days, reminders[i]) < 0) {
        break;
      }
    }
    for(j = numReminders; j < i; j--) {
      strcpy(reminders[j], reminders[j-1]);
    }

    strcpy(reminders[i], days);
    strcat(reminders[i], messageString);

    numReminders++;
  }

  printf("\nDay Reminder\n");
  for(i = 0; i < numReminders; i++) {
    printf("%s\n", reminders[i]);
  }

  return 0;
}

int readLine(char str[], int n) {
  int ch, i = 0;

  while((ch = (getchar())) != '\n') {
    if(i < n) {
      str[i++] = ch;
    }
  } 
  str[i] = '\0';
  return i;
}