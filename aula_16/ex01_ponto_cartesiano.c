#include <stdio.h>

typedef struct {
    double x;
    double y;
} Ponto;

void imprimir_ponto(Ponto p) {
    printf("(%.2f, %.2f)", p.x, p.y);
}

Ponto soma_pontos(Ponto a, Ponto b) {
    Ponto res = {a.x + b.x, a.y + b.y};
    return res;
}

Ponto subtrai_pontos(Ponto a, Ponto b) {
    Ponto res = {a.x - b.x, a.y - b.y};
    return res;
}

Ponto multiplica_escalar(Ponto p, double k) {
    Ponto res = {p.x * k, p.y * k};
    return res;
}

int main(void) {
    Ponto p1, p2;
    double k;

    printf("Digite p1 (x y): ");
    if (scanf("%lf %lf", &p1.x, &p1.y) != 2) {
        return 1;
    }

    printf("Digite p2 (x y): ");
    if (scanf("%lf %lf", &p2.x, &p2.y) != 2) {
        return 1;
    }

    printf("Digite um escalar k: ");
    if (scanf("%lf", &k) != 1) {
        return 1;
    }

    printf("p1 = ");
    imprimir_ponto(p1);
    printf("\n");

    printf("p2 = ");
    imprimir_ponto(p2);
    printf("\n");

    printf("p1 + p2 = ");
    imprimir_ponto(soma_pontos(p1, p2));
    printf("\n");

    printf("p1 - p2 = ");
    imprimir_ponto(subtrai_pontos(p1, p2));
    printf("\n");

    printf("k * p1 = ");
    imprimir_ponto(multiplica_escalar(p1, k));
    printf("\n");

    return 0;
}
