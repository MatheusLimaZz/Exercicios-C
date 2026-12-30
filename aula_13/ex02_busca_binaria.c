#include <stdio.h>

#define MAX_TAM 100

/*
 * Busca binaria para vetor ordenado (crescente) com chaves possivelmente repetidas.
 * Encontra a primeira ocorrencia via busca binaria e coleta todas as posicoes
 * contiguas em ordem crescente.
 */
int busca(int vet[], int tam, int chave, int posicoes[]) {
    int ini = 0;
    int fim = tam - 1;
    int primeira = -1;

    while (ini <= fim) {
        int meio = ini + (fim - ini) / 2;
        if (vet[meio] == chave) {
            primeira = meio;
            fim = meio - 1;
        } else if (vet[meio] < chave) {
            ini = meio + 1;
        } else {
            fim = meio - 1;
        }
    }

    if (primeira == -1) {
        return 0;
    }

    int qtd = 0;
    for (int i = primeira; i < tam && vet[i] == chave; i++) {
        posicoes[qtd++] = i;
    }
    return qtd;
}

int main(void) {
    int n, chave;
    int vet[MAX_TAM], posicoes[MAX_TAM];

    printf("Digite o tamanho do vetor ordenado (1..%d): ", MAX_TAM);
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_TAM) {
        return 1;
    }

    printf("Digite os %d inteiros em ordem crescente: ", n);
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
