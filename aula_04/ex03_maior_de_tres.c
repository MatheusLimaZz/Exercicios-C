#include <stdio.h>

int main(void) {
    double a, b, c;

    printf("Digite tres numeros: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        return 1;
    }

    double maior = a;
    if (b > maior) {
        maior = b;
    }
    if (c > maior) {
        maior = c;
    }

    printf("Maior: %.4f\n", maior);
    return 0;
}
