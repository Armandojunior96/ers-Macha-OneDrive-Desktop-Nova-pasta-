#include <stdio.h>
#include <math.h>

int main() {

    float a, b, c;
    float delta, x1, x2;
    float parte_real, parte_imaginaria;

    printf("Digite os coeficientes a, b e c: ");
    scanf("%f %f %f", &a, &b, &c);

    // Verifica se é equação do segundo grau
    if (a == 0) {
        printf("Nao eh uma equacao do segundo grau.");
    }
    else {

        // Calcula delta
        delta = (b * b) - (4 * a * c);

        // Delta positivo
        if (delta > 0) {

            x1 = (-b + sqrt(delta)) / (2 * a);
            x2 = (-b - sqrt(delta)) / (2 * a);

            printf("Raizes reais distintas:\n");
            printf("x1 = %.2f\n", x1);
            printf("x2 = %.2f\n", x2);
        }

        // Delta igual a zero
        else if (delta == 0) {

            x1 = -b / (2 * a);

            printf("Raizes iguais:\n");
            printf("x1 = x2 = %.2f", x1);
        }

        // Delta negativo
        else {

            parte_real = -b / (2 * a);
            parte_imaginaria = sqrt(-delta) / (2 * a);

            printf("Raizes complexas:\n");
            printf("x1 = %.2f + %.2fi\n", parte_real, parte_imaginaria);
            printf("x2 = %.2f - %.2fi\n", parte_real, parte_imaginaria);
        }
    }

    return 0;
}