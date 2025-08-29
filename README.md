# Biblioteca de Lista Encadeada em C

## Descrição
Esta biblioteca em C oferece uma implementação de lista encadeada simples com operações básicas de inserção, remoção e manipulação de elementos. A lista é composta por nós que armazenam valores inteiros.

## Estrutura de Dados
```c
typedef struct no {
    int info;           // Valor armazenado no nó
    struct no *proximo; // Ponteiro para o próximo elemento
} No;
```

## Funcionalidades

### Inicialização
- `No* inicia_lista(void)`: Inicializa uma lista vazia retornando NULL.

### Verificação de Estado
- `int lista_vazia(No *lista)`: Retorna 1 se a lista estiver vazia, 0 caso contrário.

### Inserção de Elementos
- `No* insere_inicio(No *lista, int valor)`: Insere um elemento no início da lista.
- `No* insere_fim(No *lista, int valor)`: Insere um elemento no final da lista.

### Remoção de Elementos
- `No* retira_elemento(No *lista, int valor)`: Remove a primeira ocorrência do elemento especificado.

### Visualização e Gerenciamento
- `void imprime_lista(No *lista)`: Imprime todos os elementos da lista.
- `void libera_lista(No *lista)`: Libera toda a memória alocada para a lista.
- `int tamanho_lista(No *lista)`: Retorna o número de elementos na lista.

## Como Usar

1. Inclua o header no seu projeto:
```c
#include "lista.h"
```

2. Compile junto com seu programa principal:
```bash
gcc programa.c lista.c -o programa
```

## Exemplo de Uso
```c
#include <stdio.h>
#include "lista.h"

int main() {
    No* minha_lista = inicia_lista();
    
    minha_lista = insere_inicio(minha_lista, 10);
    minha_lista = insere_fim(minha_lista, 20);
    minha_lista = insere_inicio(minha_lista, 5);
    
    imprime_lista(minha_lista); // Saída: 5 10 20
    
    minha_lista = retira_elemento(minha_lista, 10);
    
    imprime_lista(minha_lista); // Saída: 5 20
    
    libera_lista(minha_lista);
    
    return 0;
}
```

## Observações
- A lista é dinamicamente alocada na memória
- Todas as operações de modificação retornam o ponteiro para o início da lista
- É responsabilidade do usuário liberar a memória usando `libera_lista()`
- A função `retira_elemento()` remove apenas a primeira ocorrência do valor
