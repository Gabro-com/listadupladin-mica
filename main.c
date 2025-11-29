#include <stdio.h>
#include "listadupla.h"

int main() {
    Lista *l = criar_lista();

    inserir_inicio(l, 10);
    inserir_inicio(l, 5);
    inserir_fim(l, 20);

    printf("Elementos:\n");
    No *p = l->inicio;
    while (p != NULL) {
        printf("%d ", p->valor);
        p = p->prox;
    }

    printf("\nRemovendo início...\n");
    remover_inicio(l);

    printf("Removendo fim...\n");
    remover_fim(l);

    printf("Elementos agora:\n");
    p = l->inicio;
    while (p != NULL) {
        printf("%d ", p->valor);
        p = p->prox;
    }

    printf("\nBuscando valor 10...\n");
    No *b = buscar_valor(l, 10);
    if (b) printf("Achou: %d\n", b->valor);
    else printf("Não encontrado.\n");

    destruir_lista(l);
    return 0;
}