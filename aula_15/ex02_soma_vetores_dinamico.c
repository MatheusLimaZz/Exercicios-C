#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;

    printf("Digite a dimensao n: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    double *v1 = malloc((size_t)n * sizeof(double));
    double *v2 = malloc((size_t)n * sizeof(double));
    if (v1 == NULL || v2 == NULL) {
        free(v1);
        free(v2);
        return 1;
    }

    printf("Digite os %d elementos do vetor 1: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%lf", &v1[i]) != 1) {
            free(v1);
            free(v2);
            return 1;
        }
    }

    printf("Digite os %d elementos do vetor 2: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%lf", &v2[i]) != 1) {
            free(v1);
            free(v2);
            return 1;
        }
    }

    printf("Soma dos vetores:");
    for (int i = 0; i < n; i++) {
        printf(" %.2f", v1[i] + v2[i]);
    }
    printf("\n");

    free(v1);
    free(v2);
    return 0;
}
