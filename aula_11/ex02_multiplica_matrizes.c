#include <stdio.h>

void multiplicaMat(double mat1[100][100], double mat2[100][100], double matRes[100][100], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            double soma = 0.0;
            for (int k = 0; k < n; k++) {
                soma += mat1[i][k] * mat2[k][j];
            }
            matRes[i][j] = soma;
        }
    }
}

int main(void) {
    static double m1[100][100], m2[100][100], res[100][100];
    int n;

    printf("Digite n (1..100): ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
        return 1;
    }

    printf("Digite os elementos de mat1 (%dx%d):\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (scanf("%lf", &m1[i][j]) != 1) {
                return 1;
            }
        }
    }

    printf("Digite os elementos de mat2 (%dx%d):\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (scanf("%lf", &m2[i][j]) != 1) {
                return 1;
            }
        }
    }

    multiplicaMat(m1, m2, res, n);

    printf("Resultado (mat1 * mat2):\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%.2f ", res[i][j]);
        }
        printf("\n");
    }

    return 0;
}
