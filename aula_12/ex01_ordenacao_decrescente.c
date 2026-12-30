#include <stdio.h>
#include <string.h>

#define MAX_TAM 100

static void selection_sort_desc(int vet[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int idx_maior = i;
        for (int j = i + 1; j < n; j++) {
            if (vet[j] > vet[idx_maior]) {
                idx_maior = j;
            }
        }
        if (idx_maior != i) {
            int tmp = vet[i];
            vet[i] = vet[idx_maior];
            vet[idx_maior] = tmp;
        }
    }
}

static void bubble_sort_desc(int vet[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (vet[j] < vet[j + 1]) {
                int tmp = vet[j];
                vet[j] = vet[j + 1];
                vet[j + 1] = tmp;
            }
        }
    }
}

static void insertion_sort_desc(int vet[], int n) {
    for (int i = 1; i < n; i++) {
        int chave = vet[i];
        int j = i - 1;
        while (j >= 0 && vet[j] < chave) {
            vet[j + 1] = vet[j];
            j--;
        }
        vet[j + 1] = chave;
    }
}

static void imprimir_vetor(const char *rotulo, const int vet[], int n) {
    printf("%s:", rotulo);
    for (int i = 0; i < n; i++) {
        printf(" %d", vet[i]);
    }
    printf("\n");
}

int main(void) {
    int n;
    int orig[MAX_TAM], v1[MAX_TAM], v2[MAX_TAM], v3[MAX_TAM];

    printf("Digite a quantidade de elementos (1..%d): ", MAX_TAM);
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_TAM) {
        return 1;
    }

    printf("Digite os %d inteiros: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &orig[i]) != 1) {
            return 1;
        }
    }

    memcpy(v1, orig, (size_t)n * sizeof(int));
    memcpy(v2, orig, (size_t)n * sizeof(int));
    memcpy(v3, orig, (size_t)n * sizeof(int));

    selection_sort_desc(v1, n);
    bubble_sort_desc(v2, n);
    insertion_sort_desc(v3, n);

    imprimir_vetor("Selection Sort (desc)", v1, n);
    imprimir_vetor("Bubble Sort    (desc)", v2, n);
    imprimir_vetor("Insertion Sort (desc)", v3, n);

    return 0;
}
