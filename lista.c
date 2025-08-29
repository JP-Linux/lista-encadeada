#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

No* inicia_lista(void) {
    return NULL;
}

int lista_vazia(No *lista) {
    return (lista == NULL);
}

No* insere_inicio(No *lista, int valor) {
    No *novo = (No*) malloc(sizeof(No));
    if (!novo) {
        printf("Erro: memória insuficiente!\n");
        return lista;
    }
    novo->info = valor;
    novo->proximo = lista;
    return novo;
}

No* insere_fim(No *lista, int valor) {
    No *novo = (No*) malloc(sizeof(No));
    if (!novo) {
        printf("Erro: memória insuficiente!\n");
        return lista;
    }
    novo->info = valor;
    novo->proximo = NULL;

    if (lista_vazia(lista)) {
        return novo;
    }

    No *atual = lista;
    while (atual->proximo != NULL) {
        atual = atual->proximo;
    }
    atual->proximo = novo;
    return lista;
}

No* retira_elemento(No *lista, int valor) {
    No *anterior = NULL;
    No *atual = lista;

    while (atual != NULL && atual->info != valor) {
        anterior = atual;
        atual = atual->proximo;
    }

    if (atual == NULL) {
        return lista; // Elemento não encontrado
    }

    if (anterior == NULL) {
        lista = atual->proximo; // Remove do início
    } else {
        anterior->proximo = atual->proximo;
    }

    free(atual);
    return lista;
}

void imprime_lista(No *lista) {
    if (lista_vazia(lista)) {
        printf("Lista vazia!\n");
        return;
    }

    No *atual = lista;
    while (atual != NULL) {
        printf("%d ", atual->info);
        atual = atual->proximo;
    }
    printf("\n");
}

void libera_lista(No *lista) {
    No *atual = lista;
    while (atual != NULL) {
        No *temp = atual;
        atual = atual->proximo;
        free(temp);
    }
}

int tamanho_lista(No *lista) {
    int count = 0;
    No *atual = lista;
    while (atual != NULL) {
        count++;
        atual = atual->proximo;
    }
    return count;
}
