#include <stdio.h>

int main(void) {
    int n;

    printf("Digite n: ");
    if (scanf("%d", &n) != 1 || n < 2) {
        return 1;
    }

    printf("Divisores de %d entre 2 e %d:", n, n);
    for (int i = 2; i <= n; i++) {
        if (n % i == 0) {
            printf(" %d", i);
        }
    }
    printf("\n");

    return 0;
}
