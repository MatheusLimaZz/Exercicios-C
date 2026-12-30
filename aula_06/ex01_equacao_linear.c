#include <stdio.h>

int main(void) {
    int c;

    printf("Digite C (>= 0): ");
    if (scanf("%d", &c) != 1 || c < 0) {
        return 1;
    }

    int total = 0;
    for (int x1 = 0; x1 <= c; x1++) {
        for (int x2 = 0; x2 <= c - x1; x2++) {
            for (int x3 = 0; x3 <= c - x1 - x2; x3++) {
                int x4 = c - x1 - x2 - x3;
                printf("(%d, %d, %d, %d)\n", x1, x2, x3, x4);
                total++;
            }
        }
    }

    printf("Total de solucoes: %d\n", total);
    return 0;
}
