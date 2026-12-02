#include <stdio.h>
int main()
{
  int amount = 19;
  //-------------------
    int count50 = amount / 50;
    amount = amount % 50;
    int count20 = amount / 20;
    amount = amount % 20;
    int count5 = amount / 5;
    amount = amount % 5;
    int count1 = amount / 1;

    printf("1: %d\n", count1);
    printf("5: %d\n", count5);
    printf("20: %d\n", count20);
    printf("50: %d\n", count50);

  return 0;
}