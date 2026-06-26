#include <stdio.h>

int main() {
    // Precisamos apenas de duas variáveis para representar o ponto atual (X, Y)
    int X, Y;

    // Criamos um laço de repetição contínuo
    while (1) {
        // Lemos os dois valores inteiros da linha atual
        scanf("%d %d", &X, &Y);

        // REGRA DE PARADA: Se qualquer uma das coordenadas for NULA (0),
        // o programa para imediatamente sem imprimir nada.
        if (X == 0 || Y == 0) {
            break; 
        }

        // Verificação dos Quadrantes baseada puramente nos sinais de X e Y
        if (X > 0 && Y > 0) {
            printf("primeiro\n");
        } 
        else if (X < 0 && Y > 0) {
            printf("segundo\n");
        } 
        else if (X < 0 && Y < 0) {
            printf("terceiro\n");
        } 
        else if (X > 0 && Y < 0) {
            printf("quarto\n");
        }
    }

    return 0;
}