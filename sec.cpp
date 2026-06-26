#include <stdio.h>

int main() {
    char nome[50];
    double salario_fixo, total_vendas, total_mensal;

    // Leitura sem mensagens
    scanf("%s", nome);
    scanf("%lf", &salario_fixo);
    scanf("%lf", &total_vendas);

    total_mensal = salario_fixo + (total_vendas * 0.15);

    printf("TOTAL = R$ %.2f\n", total_mensal);

    return 0;
}