#include <stdio.h>

#define MAX_DIM 50

static int ler_matriz(double mat[MAX_DIM][MAX_DIM], int *lin, int *col, const char *nome) {
    printf("Dimensoes de %s (linhas colunas, 1..%d): ", nome, MAX_DIM);
    if (scanf("%d %d", lin, col) != 2 || *lin <= 0 || *lin > MAX_DIM || *col <= 0 || *col > MAX_DIM) {
        printf("Dimensoes invalidas.\n");
        return 0;
    }
    printf("Elementos de %s (%dx%d):\n", nome, *lin, *col);
    for (int i = 0; i < *lin; i++) {
        for (int j = 0; j < *col; j++) {
            if (scanf("%lf", &mat[i][j]) != 1) {
                return 0;
            }
        }
    }
    return 1;
}

static void imprimir_matriz(double mat[MAX_DIM][MAX_DIM], int lin, int col) {
    for (int i = 0; i < lin; i++) {
        for (int j = 0; j < col; j++) {
            printf("%8.2f ", mat[i][j]);
        }
        printf("\n");
    }
}

static void imprimir_transposta(double mat[MAX_DIM][MAX_DIM], int lin, int col) {
    for (int j = 0; j < col; j++) {
        for (int i = 0; i < lin; i++) {
            printf("%8.2f ", mat[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    double m1[MAX_DIM][MAX_DIM], m2[MAX_DIM][MAX_DIM], res[MAX_DIM][MAX_DIM];
    int l1 = 0, c1 = 0, l2 = 0, c2 = 0;
    int tem1 = 0, tem2 = 0;
    int opcao = -1;

    do {
        printf("\n=== MENU DE MATRIZES ===\n");
        printf("1 - Ler matriz1\n");
        printf("2 - Ler matriz2\n");
        printf("3 - Imprimir matriz1 e matriz2\n");
        printf("4 - Soma (matriz1 + matriz2)\n");
        printf("5 - Multiplicacao (matriz1 * matriz2)\n");
        printf("6 - Subtracao (matriz1 - matriz2)\n");
        printf("7 - Transposta de matriz1 e matriz2\n");
        printf("0 - Sair\n");
        printf("Opcao: ");

        if (scanf("%d", &opcao) != 1) {
            break;
        }

        switch (opcao) {
            case 1:
                tem1 = ler_matriz(m1, &l1, &c1, "matriz1");
                break;
            case 2:
                tem2 = ler_matriz(m2, &l2, &c2, "matriz2");
                break;
            case 3:
                if (tem1) {
                    printf("matriz1:\n");
                    imprimir_matriz(m1, l1, c1);
                } else {
                    printf("matriz1 ainda nao foi lida.\n");
                }
                if (tem2) {
                    printf("matriz2:\n");
                    imprimir_matriz(m2, l2, c2);
                } else {
                    printf("matriz2 ainda nao foi lida.\n");
                }
                break;
            case 4:
                if (!tem1 || !tem2 || l1 != l2 || c1 != c2) {
                    printf("Nao e possivel somar: leia ambas com mesmas dimensoes.\n");
                } else {
                    for (int i = 0; i < l1; i++) {
                        for (int j = 0; j < c1; j++) {
                            res[i][j] = m1[i][j] + m2[i][j];
                        }
                    }
                    printf("matriz1 + matriz2:\n");
                    imprimir_matriz(res, l1, c1);
                }
                break;
            case 5:
                if (!tem1 || !tem2 || c1 != l2) {
                    printf("Nao e possivel multiplicar: colunas de matriz1 devem igualar linhas de matriz2.\n");
                } else {
                    for (int i = 0; i < l1; i++) {
                        for (int j = 0; j < c2; j++) {
                            double soma = 0.0;
                            for (int k = 0; k < c1; k++) {
                                soma += m1[i][k] * m2[k][j];
                            }
                            res[i][j] = soma;
                        }
                    }
                    printf("matriz1 * matriz2:\n");
                    imprimir_matriz(res, l1, c2);
                }
                break;
            case 6:
                if (!tem1 || !tem2 || l1 != l2 || c1 != c2) {
                    printf("Nao e possivel subtrair: leia ambas com mesmas dimensoes.\n");
                } else {
                    for (int i = 0; i < l1; i++) {
                        for (int j = 0; j < c1; j++) {
                            res[i][j] = m1[i][j] - m2[i][j];
                        }
                    }
                    printf("matriz1 - matriz2:\n");
                    imprimir_matriz(res, l1, c1);
                }
                break;
            case 7:
                if (tem1) {
                    printf("Transposta de matriz1:\n");
                    imprimir_transposta(m1, l1, c1);
                } else {
                    printf("matriz1 ainda nao foi lida.\n");
                }
                if (tem2) {
                    printf("Transposta de matriz2:\n");
                    imprimir_transposta(m2, l2, c2);
                } else {
                    printf("matriz2 ainda nao foi lida.\n");
                }
                break;
            case 0:
                printf("Saindo.\n");
                break;
            default:
                printf("Opcao invalida.\n");
                break;
        }
    } while (opcao != 0);

    return 0;
}
