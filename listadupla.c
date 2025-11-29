#include <stdio.h>
#include <stdlib.h>
#include "listadupla.h"

Lista* criar_lista() {
    Lista *l = (Lista*) malloc(sizeof(Lista));
    if (l != NULL) {
        l->inicio = NULL;
        l->fim = NULL;
    }
    return l;
}

int lista_vazia(Lista *l) {
    return (l->inicio == NULL);
}

int inserir_inicio(Lista *l, int valor) {
    if (l == NULL) return 0;

    No *novo = (No*) malloc(sizeof(No));
    if (novo == NULL) return 0;

    novo->valor = valor;
    novo->ant = NULL;
    novo->prox = l->inicio;

    if (lista_vazia(l)) {
        l->fim = novo;
    } else {
        l->inicio->ant = novo;
    }

    l->inicio = novo;
    return 1;
}

int inserir_fim(Lista *l, int valor) {
    if (l == NULL) return 0;

    No *novo = (No*) malloc(sizeof(No));
    if (novo == NULL) return 0;

    novo->valor = valor;
    novo->prox = NULL;
    novo->ant = l->fim;

    if (lista_vazia(l)) {
        l->inicio = novo;
    } else {
        l->fim->prox = novo;
    }

    l->fim = novo;
    return 1;
}

int remover_inicio(Lista *l) {
    if (l == NULL || lista_vazia(l)) return 0;

    No *temp = l->inicio;

    l->inicio = temp->prox;
    if (l->inicio != NULL)
        l->inicio->ant = NULL;
    else
        l->fim = NULL;

    free(temp);
    return 1;
}

int remover_fim(Lista *l) {
    if (l == NULL || lista_vazia(l)) return 0;

    No *temp = l->fim;

    l->fim = temp->ant;
    if (l->fim != NULL)
        l->fim->prox = NULL;
    else
        l->inicio = NULL;

    free(temp);
    return 1;
}

No* buscar_valor(Lista *l, int valor) {
    if (l == NULL) return NULL;

    No *aux = l->inicio;
    while (aux != NULL) {
        if (aux->valor == valor) return aux;
        aux = aux->prox;
    }
    return NULL;
}

No* buscar_posicao(Lista *l, int pos) {
    if (l == NULL || pos < 0) return NULL;

    No *aux = l->inicio;
    int i = 0;

    while (aux != NULL && i < pos) {
        aux = aux->prox;
        i++;
    }

    return aux; // retorna NULL se não encontrar
}

void destruir_lista(Lista *l) {
    if (l == NULL) return;

    No *aux = l->inicio;
    while (aux != NULL) {
        No *tmp = aux->prox;
        free(aux);
        aux = tmp;
    }

    free(l);
}