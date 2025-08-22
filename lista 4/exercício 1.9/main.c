#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
    int segundo;
} tRelogio;

int main() {
    tRelogio a, b;
    printf("digite o primeiro horario:\n");
    printf("hora= "); scanf("%d", &a.hora);
    printf("minuto= "); scanf("%d", &a.minuto);
    printf("segundo= "); scanf("%d", &a.segundo);
    printf("digite o segundo horario:\n");
    printf("hora= "); scanf("%d", &b.hora);
    printf("minuto= "); scanf("%d", &b.minuto);
    printf("segundo= "); scanf("%d", &b.segundo);
    int sa = a.hora*3600 + a.minuto*60 + a.segundo;
    int sb = b.hora*3600 + b.minuto*60 + b.segundo;
    int d = sa - sb; if (d < 0) d = -d;
    int h = d / 3600;
    int m = (d % 3600) / 60;
    int s = d % 60;
    printf("\ndiferenca = %02d:%02d:%02d\n", h, m, s);
    return 0;
}
