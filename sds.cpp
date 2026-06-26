#include <stdio.h>

int main(){

    int ID_Nr_Funcionario, Numero_hORAS;
    float Valor_por_Hora, Salario;

  
    scanf("%d", &ID_Nr_Funcionario);
    scanf("%d", &Numero_hORAS);
    scanf("%f", &Valor_por_Hora);

    
    Salario = Numero_hORAS * Valor_por_Hora;

    printf("NUMBER = %d\n", ID_Nr_Funcionario);
    printf("SALARY = U$ %.2f\n", Salario);

    return 0;
}