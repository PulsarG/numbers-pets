#include <stdio.h>
#include <stdlib.h>
#include <threads.h>

int main(void) {
  struct timespec ts = {1, 0};
  system("clear");
  /*  int test[5] = {1,12,123,1234,12345};
   for (int i = 0; i < 5; i++ ){
       system("clear");
       printf("%d \n", test[i]);
       thrd_sleep(&ts, NULL);
           } */

  char num[3][3] = {{' ', '#', ' '}, {'#', '#', '#'}, {' ', '#', ' '}};

  int pole = 3;
  char Out[pole][pole];

  for (int k = 0; k < pole; k++) {
    for (int i = 0; i < 3; i++) {
      if (k == 0) {
        continue;
      } else {
        for (int l = 0; l < 3; l++) {
          Out[k][l] = num[i][l];
        }
      }
      system("clear");
      for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
          printf("%c", Out[i][j]);
        }
        printf("\n");
      }
      thrd_sleep(&ts, NULL);
    }
  }

  return 0;
}
