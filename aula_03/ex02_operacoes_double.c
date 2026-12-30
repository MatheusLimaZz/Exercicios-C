#include <stdio.h>

int main(void) {
    double a, b;

    printf("Digite dois numeros double: ");
    if (scanf("%lf %lf", &a, &b) != 2) {
        return 1;
    }

    printf("Soma: %.4f\n", a + b);
    printf("Diferenca: %.4f\n", a - b);
    printf("Multiplicacao: %.4f\n", a * b);
    if (b != 0.0) {
        printf("Divisao: %.4f\n", a / b);
    } else {
        printf("Divisao: indefinida (divisor zero)\n");
    }

    return 0;
}
