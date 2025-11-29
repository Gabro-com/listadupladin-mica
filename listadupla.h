#ifndef LISTADUPLA_H
#define LISTADUPLA_H

typedef struct no {
    int valor;
    struct no *prox;
    struct no *ant;
} No;

typedef struct {
    No *inicio;
    No *fim;
} Lista;

Lista* criar_lista(); 
int lista_vazia(Lista *l);

int inserir_inicio(Lista *l, int valor);
int inserir_fim(Lista *l, int valor);

int remover_inicio(Lista *l);
int remover_fim(Lista *l);

No* buscar_valor(Lista *l, int valor);
No* buscar_posicao(Lista *l, int pos);

void destruir_lista(Lista *l);

#endif