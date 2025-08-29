#ifndef LISTA_H
#define LISTA_H

typedef struct no {
    int info;
    struct no *proximo;
} No;

No* inicia_lista(void);
No* insere_inicio(No *lista, int valor);
No* insere_fim(No *lista, int valor);
No* retira_elemento(No *lista, int valor);
void imprime_lista(No *lista);
void libera_lista(No *lista);
int lista_vazia(No *lista);
int tamanho_lista(No *lista);

#endif
