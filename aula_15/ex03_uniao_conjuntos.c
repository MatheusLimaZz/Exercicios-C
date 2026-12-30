#include <stdio.h>
#include <stdlib.h>

static int contem(const int v[], int tam, int valor) {
    for (int i = 0; i < tam; i++) {
        if (v[i] == valor) {
            return 1;
        }
    }
    return 0;
}

int tamanho_uniao(int v1[], int n1, int v2[], int n2) {
    int total = 0;
    for (int i = 0; i < n1; i++) {
        if (!contem(v1, i, v1[i])) {
            total++;
        }
    }
    for (int i = 0; i < n2; i++) {
        if (!contem(v1, n1, v2[i]) && !contem(v2, i, v2[i])) {
            total++;
        }
    }
    return total;
}

int *uniao(int v1[], int n1, int v2[], int n2) {
    int tam = tamanho_uniao(v1, n1, v2, n2);
    if (tam <= 0) {
        return NULL;
    }

    int *res = malloc((size_t)tam * sizeof(int));
    if (res == NULL) {
        return NULL;
    }

    int k = 0;
    for (int i = 0; i < n1; i++) {
        if (!contem(res, k, v1[i])) {
            res[k++] = v1[i];
        }
    }
    for (int i = 0; i < n2; i++) {
        if (!contem(res, k, v2[i])) {
            res[k++] = v2[i];
        }
    }
    return res;
}

int main(void) {
    int n1, n2;

    printf("Tamanho do conjunto 1: ");
    if (scanf("%d", &n1) != 1 || n1 < 0) {
        return 1;
    }
    int *v1 = (n1 > 0) ? malloc((size_t)n1 * sizeof(int)) : NULL;
    if (n1 > 0 && v1 == NULL) {
        return 1;
    }
    if (n1 > 0) {
        printf("Elementos do conjunto 1: ");
        for (int i = 0; i < n1; i++) {
            if (scanf("%d", &v1[i]) != 1) {
                free(v1);
                return 1;
            }
        }
    }

    printf("Tamanho do conjunto 2: ");
    if (scanf("%d", &n2) != 1 || n2 < 0) {
        free(v1);
        return 1;
    }
    int *v2 = (n2 > 0) ? malloc((size_t)n2 * sizeof(int)) : NULL;
    if (n2 > 0 && v2 == NULL) {
        free(v1);
        return 1;
    }
    if (n2 > 0) {
        printf("Elementos do conjunto 2: ");
        for (int i = 0; i < n2; i++) {
            if (scanf("%d", &v2[i]) != 1) {
                free(v1);
                free(v2);
                return 1;
            }
        }
    }

    int tam_u = tamanho_uniao(v1, n1, v2, n2);
    int *u = uniao(v1, n1, v2, n2);

    printf("Uniao (%d elementos):", tam_u);
    for (int i = 0; i < tam_u; i++) {
        printf(" %d", u[i]);
    }
    printf("\n");

    free(u);
    free(v1);
    free(v2);
    return 0;
}
