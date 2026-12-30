#include <stdio.h>

int main(void) {
    int n;

    printf("Digite n: ");
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    long long soma = 0;
    for (int i = 1; i <= n; i++) {
        soma += i;
    }

    printf("Somatorio de 1 ate %d = %lld\n", n, soma);
    return 0;
}
