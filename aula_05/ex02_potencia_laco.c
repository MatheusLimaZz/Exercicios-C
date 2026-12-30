#include <stdio.h>

int main(void) {
    int a, b;

    printf("Digite dois inteiros positivos a e b: ");
    if (scanf("%d %d", &a, &b) != 2 || a < 0 || b < 0) {
        return 1;
    }

    unsigned long long resultado = 1;
    for (int i = 0; i < b; i++) {
        resultado *= (unsigned long long)a;
    }

    printf("%d^%d = %llu\n", a, b, resultado);
    return 0;
}
