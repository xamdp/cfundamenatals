#include <stdio.h>

int main(void) {
  int rows = 60000;
  int per_row = 50000;
  long long bad = rows * per_row;
  long long good = (long long)rows * per_row;
  printf("%lld\n", bad);
  printf("%lld\n", good);
}
