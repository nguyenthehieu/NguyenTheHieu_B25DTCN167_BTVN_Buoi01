#include <stdio.h>
#include <math.h>

int main() {
    float x;
    printf("Nhap mot so thuc x: ");
    scanf("%f", &x);

    float a = sqrt(x);
    float b = pow(x, 3);

    printf("Can bac hai cua %.2f la: %.2lf\n", x, a);
    printf("Luy thua bac 3 cua %.2f la: %.2lf\n", x, b);

    return 0;
}

