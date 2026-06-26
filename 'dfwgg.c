#include<stdio.h>

float soma(float a, float b){

    return (a+b);

}
float Sub(float a, float b){
    
    return (a-b);

}
float Mult(float a, float b){

    return (a*b);

}
float Div(float a, float b){

    if (b == 0)
        printf("Nao eh possivel divisao por zero\n");
    else
        return(a/b);
}

int  main(){


    float x, y, resultado = 0;


    printf("\nEscolha a operacao: ");
    printf("\n1-Soma\n2-Subtracao\n3-Multiplicacao\n4-Divisao\n0-Sair\n");

    return 0;

}
