#include <stdio.h>

int main(void) {
    int a;

    printf("Digite um numero inteiro: ");
    if (scanf("%d", &a) != 1) {
        return 1;
    }

    if (a % 2 == 0) {
        if (a < 100) {
            printf("O numero e par e menor que 100\n");
        } else {
            printf("O numero e par e maior ou igual a 100\n");
        }
    } else {
        if (a < 100) {
            printf("O numero e impar e menor que 100\n");
        } else {
            printf("O numero e impar e maior ou igual a 100\n");
        }
    }

    return 0;
}
