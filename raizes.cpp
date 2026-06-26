#include <stdio.h>
#include <math.h>

int main() {

    double a, b, c, Delta, R1, R2;

    scanf("%lf %lf %lf", &a, &b, &c);

    Delta = b * b - 4 * a * c;

    if (a == 0 || Delta < 0) {
        printf("Impossivel calcular\n");
    } else {
        R1 = (-b + sqrt(Delta)) / (2 * a);
        R2 = (-b - sqrt(Delta)) / (2 * a);

        printf("R1 = %.5lf\n", R1);
        printf("R2 = %.5lf\n", R2);
    }

    return 0;
}