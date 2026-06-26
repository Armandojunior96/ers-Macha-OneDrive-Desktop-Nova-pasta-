#include <stdio.h>

int main() {
    double salario, imposto = 0.0;

    
    if (scanf("%lf", &salario) == 1) {

        
        if (salario <= 2000.0) {
            printf("Isento\n");
            return 0; 
        }

        
        if (salario > 2000.0) {
            if (salario <= 3000.0) {
                imposto += (salario - 2000.0) * 0.08;
            } else {
                imposto += 1000.0 * 0.08; 
            }
        }

       
        if (salario > 3000.0) {
            if (salario <= 4500.0) {
                imposto += (salario - 3000.0) * 0.18;
            } else {
                imposto += 1500.0 * 0.18; 
            }
        }

        if (salario > 4500.0) {
            imposto += (salario - 4500.0) * 0.28;
        }

        
        printf("R$ %.2f\n", imposto);
    }

    return 0;
}