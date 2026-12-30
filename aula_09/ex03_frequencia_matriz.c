#include <stdio.h>

#define MAX_DIM 50

int main(void) {
    int lin, col;
    int mat[MAX_DIM][MAX_DIM];
    int valores[MAX_DIM * MAX_DIM];
    int freq[MAX_DIM * MAX_DIM];
    int distintos = 0;

    printf("Digite linhas e colunas da matriz (1..%d): ", MAX_DIM);
    if (scanf("%d %d", &lin, &col) != 2 || lin <= 0 || lin > MAX_DIM || col <= 0 || col > MAX_DIM) {
        return 1;
    }

    printf("Digite os elementos inteiros da matriz:\n");
    for (int i = 0; i < lin; i++) {
        for (int j = 0; j < col; j++) {
            if (scanf("%d", &mat[i][j]) != 1) {
                return 1;
            }
            int v = mat[i][j];
            int idx = -1;
            for (int k = 0; k < distintos; k++) {
                if (valores[k] == v) {
                    idx = k;
                    break;
                }
            }
            if (idx == -1) {
                valores[distintos] = v;
                freq[distintos] = 1;
                distintos++;
            } else {
                freq[idx]++;
            }
        }
    }

    int min_f = freq[0];
    int max_f = freq[0];
    for (int k = 1; k < distintos; k++) {
        if (freq[k] < min_f) {
            min_f = freq[k];
        }
        if (freq[k] > max_f) {
            max_f = freq[k];
        }
    }

    printf("Menor frequencia (%d):", min_f);
    for (int k = 0; k < distintos; k++) {
        if (freq[k] == min_f) {
            printf(" %d", valores[k]);
        }
    }
    printf("\n");

    printf("Maior frequencia (%d):", max_f);
    for (int k = 0; k < distintos; k++) {
        if (freq[k] == max_f) {
            printf(" %d", valores[k]);
        }
    }
    printf("\n");

    return 0;
}
