#include <stdio.h>

int main(void) {
    int n;

    printf("Digite a quantidade de numeros n: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int anterior, atual;
    int inversoes = 0; /* variavel contadora em vez de indicadora */

    printf("Digite os %d numeros: ", n);
    if (scanf("%d", &anterior) != 1) {
        return 1;
    }

    for (int i = 1; i < n; i++) {
        if (scanf("%d", &atual) != 1) {
            return 1;
        }
        if (atual < anterior) {
            inversoes++;
        }
        anterior = atual;
    }

    if (inversoes == 0) {
        printf("A sequencia esta ordenada.\n");
    } else {
        printf("A sequencia NAO esta ordenada (%d inversao/inversoes).\n", inversoes);
    }

    return 0;
}
