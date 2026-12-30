#include <stdio.h>

int main(void) {
    double a, b, c, tmp;

    printf("Digite tres numeros distintos: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        return 1;
    }

    if (a < b) {
        tmp = a;
        a = b;
        b = tmp;
    }
    if (a < c) {
        tmp = a;
        a = c;
        c = tmp;
    }
    if (b < c) {
        tmp = b;
        b = c;
        c = tmp;
    }

    printf("Ordem decrescente: %.4f %.4f %.4f\n", a, b, c);
    return 0;
}
