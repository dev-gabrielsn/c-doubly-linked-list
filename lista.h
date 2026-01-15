#ifndef LISTA_H
#define LISTA_H

typedef struct Contato {
    char nome[30];
    char sobrenome[50];
    char cpf[13];
    char email[50];
    char telefone[15];
    struct Contato *prox;
    struct Contato *ant;
} Contato;

typedef struct Lista {
    Contato *header;
    int tamanho;
} Lista;

Lista *criarLista();
void inserir(Lista *lista);
void deletar(Lista *lista, int i);
void imprimirLista(Lista *lista);
void consultarPosicao(Lista *lista, int i);
int buscaPosicao(Lista *lista, Contato *novo);
void liberarLista(Lista *lista);



#endif

