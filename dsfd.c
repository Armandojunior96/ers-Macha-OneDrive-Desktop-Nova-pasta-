#include <stdio.h>

int main()
{
    float tC;

    printf("Insira a temperatura: ");
    scanf("%f", &tC);

    if (tC < 0)
    {
        printf("Congelante");
    }
    else if (tC >= 0 && tC < 10)
    {
        printf("Muito frio");
    }
    else if (tC >= 10 && tC < 20)
    {
        printf("Levemente frio");
    }
    else if (tC >= 20 && tC < 30)
    {
        printf("Normal");
    }
    else if (tC >= 30 && tC < 40)
    {
        printf("Quente");
    }
    else
    {
        printf("Muito quente");
    }

    return 0;
}