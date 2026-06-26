#include <stdio.h>

int main() {
    double a, b, c, temp;

    // Lê os três valores de dupla precisão (double)
    if (scanf("%lf %lf %lf", &a, &b, &c) == 3) {
        
        // 1. Ordenação Decrescente usando bolha (Bubble Sort manual)
        // Garante que 'a' seja o maior de todos
        if (a < b) { temp = a; a = b; b = temp; }
        if (a < c) { temp = a; a = c; c = temp; }
        // Garante que 'b' seja maior ou igual a 'c'
        if (b < c) { temp = b; b = c; c = temp; }

        // 2. Validação da existência do triângulo
        if (a >= b + c) {
            printf("NAO FORMA TRIANGULO\n");
        } 
        else {
            // 3. Classificação por Ângulos (Estrutura encadeada excludente)
            if (a * a == b * b + c * c) {
                printf("TRIANGULO RETANGULO\n");
            } 
            else if (a * a > b * b + c * c) {
                printf("TRIANGULO OBTUSANGULO\n");
            } 
            else if (a * a < b * b + c * c) {
                printf("TRIANGULO ACUTANGULO\n");
            }

            // 4. Classificação por Lados (Condições independentes com IFs separados)
            if (a == b && b == c) {
                printf("TRIANGULO EQUILATERO\n");
            } 
            else if (a == b || b == c || a == c) {
                printf("TRIANGULO ISOSCELES\n");
            }
        }
    }

    return 0;
}