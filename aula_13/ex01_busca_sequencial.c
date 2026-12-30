#include <stdio.h>

#define MAX_TAM 100

int busca(int vet[], int tam, int chave, int posicoes[]) {
    int qtd = 0;
    for (int i = 0; i < tam; i++) {
        if (vet[i] == chave) {
            posicoes[qtd++] = i;
        }
    }
    return qtd;
}

int main(void) {
    int n, chave;
    int vet[MAX_TAM], posicoes[MAX_TAM];

    printf("Digite o tamanho do vetor (1..%d): ", MAX_TAM);
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_TAM) {
        return 1;
    }

    printf("Digite os %d inteiros: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &vet[i]) != 1) {
            return 1;
        }
    }

    printf("Digite a chave a buscar: ");
    if (scanf("%d", &chave) != 1) {
        return 1;
    }

    int ocorrencias = busca(vet, n, chave, posicoes);
    printf("Ocorrencias: %d\n", ocorrencias);
    if (ocorrencias > 0) {
        printf("Posicoes:");
        for (int i = 0; i < ocorrencias; i++) {
            printf(" %d", posicoes[i]);
        }
        printf("\n");
    }

    return 0;
}
