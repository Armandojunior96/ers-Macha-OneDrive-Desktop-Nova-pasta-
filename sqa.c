#include <stdio.h>

int main()
{
    int matriz[4][3];

    for (int i = 0; i < 4; i++)
    {
        printf("Digite as 3 notas do aluno %d:\n", i + 1);

        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("\nNotas armazenadas:\n\n");

    for (int i = 0; i < 4; i++)
    {
        printf("Aluno %d: ", i + 1);

        for (int j = 0; j < 3; j++)
        {
            printf("%d ", matriz[i][j]);
        }

        printf("\n");
    }

    return 0;
}