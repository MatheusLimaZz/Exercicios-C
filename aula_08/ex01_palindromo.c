#include <stdio.h>
#include <string.h>

#define MAX_LEN 64

int main(void) {
    char entrada[MAX_LEN];
    char limpa[MAX_LEN];

    printf("Digite uma string (ate 50 caracteres): ");
    if (fgets(entrada, sizeof(entrada), stdin) == NULL) {
        return 1;
    }

    int n = 0;
    for (size_t i = 0; entrada[i] != '\0'; i++) {
        if (entrada[i] != ' ' && entrada[i] != '\n' && entrada[i] != '\r') {
            limpa[n++] = entrada[i];
        }
    }
    limpa[n] = '\0';

    int eh_palindromo = 1;
    for (int i = 0; i < n / 2; i++) {
        if (limpa[i] != limpa[n - 1 - i]) {
            eh_palindromo = 0;
            break;
        }
    }

    if (eh_palindromo) {
        printf("Palindromo\n");
    } else {
        printf("Nao Palindromo\n");
    }

    return 0;
}
