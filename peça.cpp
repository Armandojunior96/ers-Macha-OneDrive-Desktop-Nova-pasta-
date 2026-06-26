#include <stdio.h>
int main(){

    int codigo1,numero1, codigo2,numero2;
    float valor1,valor2, valor_a_Ser_Pago;


    scanf("%d", &codigo1);
    scanf("%d", &codigo2);
    scanf("%d", &numero1);
    scanf("%d", &numero2);
    scanf("%f",&valor1 );
    scanf("%f", &valor2);

    printf("\n%d %d %.2f", codigo1, numero1, valor1);

     printf("\n%d %d %.2f", codigo2, numero2, valor2);


      valor_a_Ser_Pago = valor1+valor2;

      printf("\nvalor : %.2f", valor_a_Ser_Pago);

      return 0;

}