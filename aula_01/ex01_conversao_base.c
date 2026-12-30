#include <stdio.h>

static int binario_para_decimal(const char *bin) {
    int resultado = 0;
    for (int i = 0; bin[i] != '\0'; i++) {
        resultado = resultado * 2 + (bin[i] - '0');
    }
    return resultado;
}

static void imprimir_binario(int n) {
    if (n <= 0) {
        printf("0");
        return;
    }
    int bits[32];
    int tam = 0;
    while (n > 0) {
        bits[tam++] = n % 2;
        n /= 2;
    }
    for (int i = tam - 1; i >= 0; i--) {
        printf("%d", bits[i]);
    }
}

int main(void) {
    const char *numero_bin = "1101001";
    printf("1101001 na base 10 = %d\n", binario_para_decimal(numero_bin));

    int dia, mes, ano;
    printf("Digite dia, mes e ano de nascimento: ");
    if (scanf("%d %d %d", &dia, &mes, &ano) != 3) {
        return 1;
    }

    printf("Dia (%d) em binario: ", dia);
    imprimir_binario(dia);
    printf("\n");

    printf("Mes (%d) em binario: ", mes);
    imprimir_binario(mes);
    printf("\n");

    printf("Ano (%d) em binario: ", ano);
    imprimir_binario(ano);
    printf("\n");

    return 0;
}
