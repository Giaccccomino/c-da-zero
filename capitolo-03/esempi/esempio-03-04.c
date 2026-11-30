#include <stdio.h>
#include <math.h>

int main(void) {
    double cateto1 = 3.0, cateto2 = 4.0;
    double ipotenusa = sqrt(pow(cateto1, 2) + pow(cateto2, 2));
    printf("Ipotenusa: %.2f\n", ipotenusa);
    printf("2 alla 10: %.0f\n", pow(2, 10));
    printf("floor(2.7) = %.1f, ceil(2.1) = %.1f, round(2.5) = %.1f\n",
           floor(2.7), ceil(2.1), round(2.5));
    return 0;
}
