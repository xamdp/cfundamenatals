#include <stdio.h>

int main(void) {
   double num1 = 0.0;
   double num2 = 0.0;

   scanf("%lf", &num1);
   scanf("%lf", &num2);

   double sum = num1 + num2;
   printf("%f\n", sum);
   sum = num1 + num2;
   printf("%d", (int)sum);

    return 0;
}
