#include <stdio.h>

int main(void) {
    int n;

    printf("Digite um numero inteiro: ");
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    if ((n % 2 == 0 && n > 10) || (n % 2 != 0 && n < 50)) {
        printf("SIM\n");
    } else {
        printf("NAO\n");
    }

    return 0;
}
