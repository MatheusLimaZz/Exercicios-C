#include <stdio.h>

int main(void) {
    double valor, comissao;

    printf("Digite o valor da transacao (R$): ");
    if (scanf("%lf", &valor) != 1 || valor < 0.0) {
        return 1;
    }

    if (valor <= 2500.00) {
        comissao = 30.0 + 0.017 * valor;
    } else if (valor <= 6250.00) {
        comissao = 56.0 + 0.0066 * valor;
    } else if (valor <= 20000.00) {
        comissao = 76.0 + 0.0034 * valor;
    } else if (valor <= 50000.00) {
        comissao = 100.0 + 0.0022 * valor;
    } else if (valor <= 500000.00) {
        comissao = 155.0 + 0.0011 * valor;
    } else {
        comissao = 255.0 + 0.0009 * valor;
    }

    if (comissao < 39.0) {
        comissao = 39.0;
    }

    printf("Comissao: R$ %.2f\n", comissao);
    return 0;
}
