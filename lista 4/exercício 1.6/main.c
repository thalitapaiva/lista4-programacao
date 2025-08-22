#include <stdio.h>

typedef struct {
    double x;
    double y;
    double z;
} tVetorR3;

int main() {
    tVetorR3 v;
    printf("digite tres valores para o vetor r3:\n");
    printf("x= ");
    scanf("%lf", &v.x);
    printf("y= ");
    scanf("%lf", &v.y);
    printf("z= ");
    scanf("%lf", &v.z);
    printf("\nvetor r3 = (%.6f, %.6f, %.6f)\n", v.x, v.y, v.z);
    return 0;
}
