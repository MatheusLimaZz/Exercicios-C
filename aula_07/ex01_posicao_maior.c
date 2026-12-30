#include <stdio.h>

#define TAM 10

int main(void) {
    int vet[TAM];

    printf("Digite %d numeros inteiros: ", TAM);
    for (int i = 0; i < TAM; i++) {
        if (scanf("%d", &vet[i]) != 1) {
            return 1;
        }
    }

    int pos_maior = 0;
    for (int i = 1; i < TAM; i++) {
        if (vet[i] > vet[pos_maior]) {
            pos_maior = i;
        }
    }

    printf("Posicao do maior elemento: %d (valor = %d)\n", pos_maior, vet[pos_maior]);
    return 0;
}
