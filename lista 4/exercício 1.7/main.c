#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
    int segundo;
} tRelogio;

int main() {
    tRelogio r;
    printf("digite hora, minuto e segundo:\n");
    do { printf("hora= "); scanf("%d", &r.hora); } while (r.hora < 0 || r.hora > 23);
    do { printf("minuto= "); scanf("%d", &r.minuto); } while (r.minuto < 0 || r.minuto > 59);
    do { printf("segundo= "); scanf("%d", &r.segundo); } while (r.segundo < 0 || r.segundo > 59);
    printf("\ntRelogio = %02d:%02d:%02d\n", r.hora, r.minuto, r.segundo);
    return 0;
}
