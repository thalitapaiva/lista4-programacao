#include <stdio.h>

typedef struct {
    double latitude;
    double longitude;
} tLatLong;

int main() {
    tLatLong p;
    printf("digite latitude e longitude:\n");
    printf("latitude= ");
    scanf("%lf", &p.latitude);
    printf("longitude= ");
    scanf("%lf", &p.longitude);
    printf("\nlatlong = (%.6f, %.6f)\n", p.latitude, p.longitude);
    return 0;
}
