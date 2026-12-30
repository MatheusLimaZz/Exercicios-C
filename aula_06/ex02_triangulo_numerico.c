#include <stdio.h>

int main(void) {
    int n;

    printf("Digite n: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            if (j > 1) {
                printf(" ");
            }
            printf("%d", j);
        }
        printf("\n");
    }

    return 0;
}
