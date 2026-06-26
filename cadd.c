#include <stdio.h>

int main()
{
    float distance, results;
    char type;

    printf("Insira a distancia em quilometros: ");
    scanf("%f", &distance);

    printf("Insira o tipo do carro (A, B ou C): ");
    scanf(" %c", &type);

    switch (type)
    {
        case 'A':
        case 'a':
            results = distance / 8;
            break;

        case 'B':
        case 'b':
            results = distance / 9;
            break;

        case 'C':
        case 'c':
            results = distance / 12;
            break;

        default:
            printf("Tipo de carro invalido!\n");
            return 0;
    }

    printf("Consumo estimado: %.2f litros\n", results);

    return 0;
}