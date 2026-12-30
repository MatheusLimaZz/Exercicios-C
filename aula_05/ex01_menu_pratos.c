#include <stdio.h>

int main(void) {
    int opcao = 0;

    do {
        printf("\n=== MENU DE PRATOS ===\n");
        printf("1 - Feijoada\n");
        printf("2 - Baiao de Dois\n");
        printf("3 - Lasanha\n");
        printf("4 - Peixada\n");
        printf("5 - Sair\n");
        printf("Escolha uma opcao: ");

        if (scanf("%d", &opcao) != 1) {
            break;
        }

        switch (opcao) {
            case 1:
                printf("Prato selecionado: Feijoada\n");
                break;
            case 2:
                printf("Prato selecionado: Baiao de Dois\n");
                break;
            case 3:
                printf("Prato selecionado: Lasanha\n");
                break;
            case 4:
                printf("Prato selecionado: Peixada\n");
                break;
            case 5:
                printf("Saindo do programa.\n");
                break;
            default:
                printf("Opcao invalida.\n");
                break;
        }
    } while (opcao != 5);

    return 0;
}
