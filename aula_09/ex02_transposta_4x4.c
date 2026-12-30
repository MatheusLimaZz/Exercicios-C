#include <stdio.h>

#define N 4

int main(void) {
    int mat[N][N];

    printf("Digite os elementos da matriz 4x4:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (scanf("%d", &mat[i][j]) != 1) {
                return 1;
            }
        }
    }

    printf("Matriz:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    printf("Transposta:\n");
    for (int j = 0; j < N; j++) {
        for (int i = 0; i < N; i++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    return 0;
}
