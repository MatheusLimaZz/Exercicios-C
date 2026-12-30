#include <stdio.h>

/*
 * Correcao do exercicio do slide 33 (Aula 02):
 * O codigo original falhava na compilacao porque a variavel 'e' nao havia sido
 * declarada antes de 'e = c * d;'. A variavel 'g' tambem nao era utilizada.
 */
int main(void) {
    int a, b;
    double c, d, e;

    d = 3.0;
    c = 2.4142;
    b = 4;
    a = 5 * b;
    d = b + 90;
    e = c * d;
    a = a + 1;

    printf("a = %d, b = %d, c = %.4f, d = %.1f, e = %.4f\n", a, b, c, d, e);
    return 0;
}
