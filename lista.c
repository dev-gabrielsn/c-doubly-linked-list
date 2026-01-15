#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lista.h"

Lista *criarLista() {
    Lista *lista = malloc(sizeof(Lista));
    lista->tamanho = 0;
    lista->header = NULL;
    
    return lista;
} 



void liberarLista(Lista *lista) {
    Contato *atual = lista->header;
    while (atual != NULL) {
        Contato *prox = atual->prox;
        free(atual);
        atual = prox;
    }
    free(lista);
}



int buscaPosicao(Lista *lista, Contato *novo) {
    char novoCompleto[100], tempCompleto[100];
    
    strcpy(novoCompleto, novo->sobrenome);
    strcat(novoCompleto, novo->nome);
    
    Contato *temp = lista->header;
    int i = 0;
    while(temp!=NULL) {
        strcpy(tempCompleto, temp->sobrenome);
        strcat(tempCompleto, temp->nome);

        if (strcmp(novoCompleto, tempCompleto) < 0)
            return i;
        temp = temp->prox;
        i++;
    }

    return i;  // Retorna o final da lista caso não encontre posição menor.
}




void inserir(Lista* lista) {
    printf("Sobrenome: ");
    fgets(novoSobrenome, 50, stdin);
    fgets(novoEmail, 50, stdin);
    novoEmail[strcspn(novoEmail, "\n")] = 0;
    
    printf("CPF: ");
    fgets(novoCpf, 13, stdin);
    novoCpf[strcspn(novoCpf, "\n")] = 0;  
    
    printf("Telefone: ");
    fgets(novoTelefone, 15, stdin);
    novoTelefone[strcspn(novoTelefone, "\n")] = 0;  
    
    //copia os valores lidos para os campos do novo contato
    strcpy(novo->nome, novoNome);
    strcpy(novo->sobrenome, novoSobrenome);
    strcpy(novo->email, novoEmail);
    strcpy(novo->telefone, novoTelefone);
    strcpy(novo->cpf, novoCpf);

    novo->prox = NULL;
        while(temp->prox != NULL){
            temp = temp->prox;
        }
        temp->prox = novo;
        novo->ant = temp;
    }
            temp = temp->prox;
        }
        novo->ant = temp->ant;
        novo->prox = temp;
        temp->ant->prox = novo;
        temp->ant = novo;
    }
    
    lista->tamanho++;
    
    
}


void deletar(Lista *lista, int i){
    if (i < 0 || i >= lista->tamanho) {
        printf("Posição inválida.\n");
        return;
    }
    if (lista->tamanho == 1) { // Remove o header quando sozinho na lista
        free(lista->header);
        lista->header = NULL;
    }
    else{
        Contato *temp = lista->header;
        if (i == 0) { // Remove primeiro
            lista->header = temp->prox;
            lista->header->ant = NULL;
        }
        else {
            for (int j = 0; j < i; j++) // Percorre até o indice pedido 
                temp = temp->prox;
            if (temp->prox == NULL) { // Remove no fim
                temp->ant->prox = NULL;
            } else { // Remove no meio
                temp->ant->prox = temp->prox;
                temp->prox->ant = temp->ant;
            }
        }
        free(temp);
        
    }
    lista->tamanho--;
}







void imprimirLista(Lista *lista) {
    Contato *temp = lista->header;
    printf("Lista (%d elementos):\n", lista->tamanho);
    int i = 1;
    while (temp != NULL) {
        printf("\n====Contato #%d:=====\n", i);
        printf("Nome: %s\n", temp->nome);
        printf("Sobrenome: %s\n", temp->sobrenome);
        printf("CPF: %s\n", temp->cpf);
        printf("Telefone: %s\n", temp->telefone);
        printf("Email: %s\n", temp->email);
        printf("Endereço do item: %p\n", temp);
        printf("Anterior: %p\n", temp->ant);
        printf("Próximo: %p\n", temp->prox);
        temp = temp->prox;
        i++;
    }
    printf("\n");
}

void consultarPosicao(Lista *lista, int i) {
    if (i < 0 || i >= lista->tamanho) {
    else{ //adiciona no meio da lista
        Contato *temp = lista->header;
        for (int j=0; j<i; j++){
        printf("Posição inválida.\n");
        return;
    }
    }
    else if(i==lista->tamanho){ //adiciona no final da lista
        Contato *temp = lista->header;
    Contato *temp = lista->header;
        novo->prox = lista->header;
        lista->header->ant = novo;
        lista->header = novo;
    for (int j = 0; j < i; j++) {
        temp = temp->prox;
    }
    novo->ant = NULL;
    int i = buscaPosicao(lista, novo);
    else if(i==0){ //adiciona ao início da lista.
    printf("\n====Contato #%d:=====\n", i+1);
    printf("Nome: %s\n", temp->nome);
    printf("Sobrenome: %s\n", temp->sobrenome);
    printf("CPF: %s\n", temp->cpf);
    if (lista->tamanho == 0) { //adiciona o primeiro item em uma lista vazia.
        lista->header = novo;
    }
    printf("Telefone: %s\n", temp->telefone);
    novoSobrenome[strcspn(novoSobrenome, "\n")] = 0;
    
    printf("Email: ");
    printf("Email: %s\n", temp->email);
    char novoNome[50], novoSobrenome[50], novoCpf[13], novoEmail[50], novoTelefone[15];
    novoNome[strcspn(novoNome, "\n")] = 0;
    
    printf("Endereço do item: %p\n", temp);
    printf("Anterior: %p\n", temp->ant);
    printf("Próximo: %p\n", temp->prox);
}    //Faz a leitura e remove o \n que o fgets captura.
    printf("\nNome: ");
    fgets(novoNome, 50, stdin);
    Contato *novo = malloc(sizeof(Contato));
    if (novo == NULL) {
        printf("Erro ao alocar memória para o novo contato.\n");
