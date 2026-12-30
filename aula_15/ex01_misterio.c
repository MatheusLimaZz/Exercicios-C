#include <stdio.h>
#include <stdlib.h>

static int *misterio(int n) {
    if (n <= 0) {
        return NULL;
    }

    int *vet = malloc((size_t)n * sizeof(int));
    if (vet == NULL) {
        return NULL;
    }

    vet[0] = 1;
    for (int i = 1; i < n; i++) {
        vet[i] = i * vet[i - 1];
    }
    return vet;
}

int main(void) {
    int n;

    printf("Digite n (> 0): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Valor de n invalido.\n");
        return 1;
    }

    int *v = misterio(n);
    if (v == NULL) {
        printf("Erro ao alocar memoria.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("%d\n", v[i]);
    }

    free(v);
    return 0;
}
