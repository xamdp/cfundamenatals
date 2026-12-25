#include <stdio.h>

int main(void) {
  int width = 0.0;
  int height = 0.0;
  double area = 0.0;

  scanf("%d", &width);
  scanf("%d", &height);

  area = (double)width * (double)height;
  printf("%.0f\n", area); // prints width * height
  area = (double)width / height;
  printf("%.2f\n", area); // rounded two decimals

  return 0;
}
