#include <stdio.h>
#include <string.h>

#define MAX_LEN 256

int main(void) {
    char str[MAX_LEN];

    printf("Digite uma string: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }

    size_t len = strlen(str);
    while (len > 0 && (str[len - 1] == '\n' || str[len - 1] == '\r')) {
        str[--len] = '\0';
    }

    for (size_t i = 0; i < len / 2; i++) {
        char tmp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = tmp;
    }

    printf("String invertida: %s\n", str);
    return 0;
}
