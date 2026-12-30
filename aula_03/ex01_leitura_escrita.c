#include <stdio.h>

int main(void) {
    char c;
    int i;
    float f;

    printf("Digite um caractere: ");
    if (scanf(" %c", &c) != 1) {
        return 1;
    }
    printf("\n%c\n", c);

    printf("Digite um inteiro: ");
    if (scanf("%d", &i) != 1) {
        return 1;
    }
    printf("\n%d\n", i);

    printf("Digite um numero ponto flutuante: ");
    if (scanf("%f", &f) != 1) {
        return 1;
    }
    printf("\n%.4f\n", f);

    return 0;
}
