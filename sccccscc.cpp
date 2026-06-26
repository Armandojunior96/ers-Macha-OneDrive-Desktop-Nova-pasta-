#include <stdio.h>

int main() {
    int hora_inicial, min_inicial, hora_final, min_final;
    int inicio_em_minutos, fim_em_minutos, duracao_total_minutos;
    int duracao_horas, duracao_minutos;

    if (scanf("%d %d %d %d", &hora_inicial, &min_inicial, &hora_final, &min_final) == 4) {
        
        
        inicio_em_minutos = (hora_inicial * 60) + min_inicial;
        fim_em_minutos = (hora_final * 60) + min_final;

        
        duracao_total_minutos = fim_em_minutos - inicio_em_minutos;

        
        if (duracao_total_minutos <= 0) {
            duracao_total_minutos += 24 * 60;
        }

        duracao_horas = duracao_total_minutos / 60;
        duracao_minutos = duracao_total_minutos % 60;

        printf("O JOGO DUROU %d HORA(S) E %d MINUTO(S)\n", duracao_horas, duracao_minutos);
    }

    return 0;
}