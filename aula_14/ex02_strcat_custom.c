#include <stdio.h>

/*
 * O enunciado chama a funcao de "strcat" com 3 parametros (s1, s2, sres).
 * O nome foi ajustado para "concatenar" para nao conflitar com a funcao padrao
 * strcat(char *, const char *) de 2 parametros da biblioteca C/builtin do GCC.
 */
void concatenar(const char *s1, const char *s2, char *sres) {
    size_t i = 0;
    while (s1[i] != '\0') {
        sres[i] = s1[i];
        i++;
    }
    size_t j = 0;
    while (s2[j] != '\0') {
        sres[i + j] = s2[j];
        j++;
    }
    sres[i + j] = '\0';
}

static void remover_quebra(char *s) {
    size_t i = 0;
    while (s[i] != '\0') {
        if (s[i] == '\n' || s[i] == '\r') {
            s[i] = '\0';
            break;
        }
        i++;
    }
}

int main(void) {
    char s1[128], s2[128], sres[256];

    printf("Digite a primeira string: ");
    if (fgets(s1, sizeof(s1), stdin) == NULL) {
        return 1;
    }
    remover_quebra(s1);

    printf("Digite a segunda string: ");
    if (fgets(s2, sizeof(s2), stdin) == NULL) {
        return 1;
    }
    remover_quebra(s2);

    concatenar(s1, s2, sres);
    printf("Concatenacao: %s\n", sres);

    return 0;
}
