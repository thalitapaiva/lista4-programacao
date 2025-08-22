#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
    int segundo;
} tRelogio;

int main() {
    tRelogio a, b;
    printf("digite o primeiro horario:\n");
    do { printf("hora= "); scanf("%d", &a.hora); } while (a.hora < 0 || a.hora > 23);
    do { printf("minuto= "); scanf("%d", &a.minuto); } while (a.minuto < 0 || a.minuto > 59);
    do { printf("segundo= "); scanf("%d", &a.segundo); } while (a.segundo < 0 || a.segundo > 59);
    printf("digite o segundo horario:\n");
    do { printf("hora= "); scanf("%d", &b.hora); } while (b.hora < 0 || b.hora > 23);
    do { printf("minuto= "); scanf("%d", &b.minuto); } while (b.minuto < 0 || b.minuto > 59);
    do { printf("segundo= "); scanf("%d", &b.segundo); } while (b.segundo < 0 || b.segundo > 59);
    int ta = a.hora*3600 + a.minuto*60 + a.segundo;
    int tb = b.hora*3600 + b.minuto*60 + b.segundo;
    if (ta < tb) printf("\no primeiro horario (%02d:%02d:%02d) eh anterior\n", a.hora, a.minuto, a.segundo);
    else if (tb < ta) printf("\no segundo horario (%02d:%02d:%02d) eh anterior\n", b.hora, b.minuto, b.segundo);
    else printf("\nos horarios sao iguais\n");
    return 0;
}
