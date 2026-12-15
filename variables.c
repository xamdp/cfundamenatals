#include <stdio.h>

int main(void) {
  double price = 0.0;
  scanf("%lf",&price);

  int whole = (int)price;
  printf("%d", whole);
  return 0;
}
