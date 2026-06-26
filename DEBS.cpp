#include <stdio.h>

int main() {
    float nota, soma_notas;
    int notas_validas, X;

    do {
        soma_notas = 0;
        notas_validas = 0;

        while (notas_validas < 2) {
          
            if (scanf("%f", &nota) == EOF) return 0; 

            if (nota >= 0.0 && nota <= 10.0) {
                soma_notas += nota;
                notas_validas++;
            } else {
                printf("nota invalida\n");
            }
        }
        printf("media = %.2f\n", soma_notas / 2.0);

       
        do {
            printf("novo calculo (1-sim 2-nao)\n");
            if (scanf("%d", &X) == EOF) return 0;
        } while (X != 1 && X != 2);

    } while (X == 1);

    return 0;
}