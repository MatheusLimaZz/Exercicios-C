#include <stdio.h>

/*
 * Nota: em sistemas LP64 (Linux/WSL x86_64), 'long' possui 64 bits e comporta
 * 20! = 2432902008176640000 sem overflow. O prototipo segue exatamente o enunciado.
 */
long fat(long n) {
    if (n <= 0) {
        return 1L;
    }
    long resultado = 1L;
    for (long i = 2; i <= n; i++) {
        resultado *= i;
    }
    return resultado;
}

int main(void) {
    for (long n = 1; n <= 20; n++) {
        printf("%ld! = %ld\n", n, fat(n));
    }
    return 0;
}
