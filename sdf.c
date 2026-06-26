#include <stdio.h>

int main() {

    int idade;

    printf("Digite a idade do ciclista: ");
    scanf("%d", &idade);

    if (idade >= 0 && idade <= 7) {
        printf("Categoria: Infantil A");
    }

    else if (idade >= 8 && idade <= 11) {
        printf("Categoria: Infantil B");
    }

    else if (idade >= 12 && idade <= 13) {
        printf("Categoria: Juvenil A");
    }

    else if (idade >= 14 && idade <= 17) {
        printf("Categoria: Juvenil B");
    }

    else if (idade >= 18) {
        printf("Categoria: Adultos");
    }

    else if (idade < 0) {
        printf("Idade invalida.");
    }

    return 0;
}