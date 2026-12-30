#include <stdio.h>

int main(void) {
    int n;

    printf("Digite n: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j > 0) {
                printf(" ");
            }
            printf("%c", (i == j) ? '+' : '*');
        }
        printf("\n");
    }

    return 0;
}
