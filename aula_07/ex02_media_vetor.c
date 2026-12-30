#include <stdio.h>

#define TAM 10

int main(void) {
    double vet[TAM];
    double soma = 0.0;

    printf("Digite %d numeros ponto flutuante: ", TAM);
    for (int i = 0; i < TAM; i++) {
        if (scanf("%lf", &vet[i]) != 1) {
            return 1;
        }
        soma += vet[i];
    }

    printf("Media: %.4f\n", soma / TAM);
    return 0;
}
