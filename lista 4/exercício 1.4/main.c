#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
    int segundo;
} tRelogio;

int main() {
    tRelogio r;
    printf("digite hora, minuto e segundo:\n");
    printf("hora= ");
    scanf("%d", &r.hora);
    printf("minuto= ");
    scanf("%d", &r.minuto);
    printf("segundo= ");
    scanf("%d", &r.segundo);
    printf("\ntRelogio = %02d:%02d:%02d\n", r.hora, r.minuto, r.segundo);
    return 0;
}