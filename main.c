#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

int main() {
    int cod;
    Lista *minhaLista = criarLista();
    printf("=======LISTA DE CONTATOS=======\n");
    while (1) {
        printf("\n1: Adicionar Item\n");
        printf("2: Remover Item\n");
        printf("3: Imprimir Lista\n");
        printf("4: Consultar Posição\n");
        printf("5: Finalizar programa\n");
        scanf("%d", &cod);
        getchar();
        switch (cod) {
            case 1:
                inserir(minhaLista);
                break;
            case 2:
                if (minhaLista->tamanho == 0) {
                    printf("Lista vazia.\n");
                } else {
                    int i;
                    printf("Qual posição você deseja excluir? ");
                    scanf("%d", &i);
                    getchar();
                    deletar(minhaLista, i - 1);
                }
                break;
            case 3:
                imprimirLista(minhaLista);
                break;
            case 4:
                if (minhaLista->tamanho != 0) {
                    int i;
                    printf("Qual posição deseja consultar? ");
                    scanf("%d", &i);
                    getchar();
                    consultarPosicao(minhaLista, i - 1);
                } else {
                    printf("Lista vazia.\n");
                }
                break;
            case 5:
                printf("Tem certeza? \n1- Sim \n2- Não\n");
                scanf("%d", &cod);
                if (cod == 1){
                    liberarLista(minhaLista);
                    return 0;
                }
                break;
            default:
                printf("Código inválido.\n");
        }
    }
    return 0;
}
