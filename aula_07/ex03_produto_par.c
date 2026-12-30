#include <stdio.h>

#define TAM 10

int main(void) {
    int vet[TAM];
    int c;

    printf("Digite %d numeros inteiros: ", TAM);
    for (int i = 0; i < TAM; i++) {
        if (scanf("%d", &vet[i]) != 1) {
            return 1;
        }
    }

    printf("Digite o inteiro C: ");
    if (scanf("%d", &c) != 1) {
        return 1;
    }

    int encontrado = 0;
    for (int i = 0; i < TAM && !encontrado; i++) {
        for (int j = i + 1; j < TAM; j++) {
            if (vet[i] * vet[j] == c) {
                printf("%d e %d\n", vet[i], vet[j]);
                encontrado = 1;
                break;
            }
        }
    }

    if (!encontrado) {
        printf("Nao existem tais numeros\n");
    }

    return 0;
}
