#include <stdio.h>

double pot(double a, int b) {
    if (b == 0) {
        return 1.0;
    }

    int negativo = 0;
    long exp = b;
    if (exp < 0) {
        negativo = 1;
        exp = -exp;
    }

    double resultado = 1.0;
    for (long i = 0; i < exp; i++) {
        resultado *= a;
    }

    return negativo ? (1.0 / resultado) : resultado;
}

int main(void) {
    for (int base = 2; base <= 10; base++) {
        for (int exp = 0; exp <= 10; exp++) {
            printf("%d^%d = %.0f\n", base, exp, pot((double)base, exp));
        }
    }
    return 0;
}
