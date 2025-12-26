#include <stdio.h>
#include <stdlib.h>
#include "user_auth.h"
void playGame();
int main() {
    User *currentUser = NULL;
    int choice;
    while (currentUser == NULL) {
   printf("\n1.Login\n");
 printf("2. Register\n");
  printf("3. Exit\n");
 printf("Choice: ");
 scanf("%d", &choice);
if (choice == 1)
currentUser = loginUser();
 else if (choice == 2)
registerUser();
 else
  return 0;
    }
    playGame();  
    free(currentUser);
    return 0;
}

