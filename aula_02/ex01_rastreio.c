#include <stdio.h>

int main(void) {
    int a, b, c, d;
    d = 3;
    c = 2;
    b = 4;
    d = c + b;
    a = d + 1;
    a = a + 1;

    printf("Valor final de a: %d\n", a);
    return 0;
}
