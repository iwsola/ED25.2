#include "pilha.h"
#include <stdlib.h>

Pilha* stack()
{
    Pilha* pilhagenerica = malloc(sizeof(Pilha));
    
    if(pilhagenerica == NULL)
    {
        return NULL;
    }

    pilhagenerica -> size = 0;
    pilhagenerica -> topo = NULL;

    return pilhagenerica;
}

int push(Pilha* pilhagenerica, int item)
{
    if(pilhagenerica == NULL)
    {
        return 0;
    }

    Item *novoItem = malloc(sizeof(Item));

    if(novoItem == NULL)
    {
        return 0;
    }

    novoItem -> dado = item;
    novoItem -> anterior = pilhagenerica -> topo;

    pilhagenerica -> topo = novoItem;
    pilhagenerica -> size ++;

    return 1;
}

int pop(Pilha* pilhagenerica)
{
    if(isEmpty(pilhagenerica) == 1)
    {
        return -1;
    }

    Item* itemPopado = pilhagenerica -> topo;
    int valorRetorno = itemPopado -> dado;
    pilhagenerica -> topo = itemPopado ->anterior;
    free(itemPopado);
    pilhagenerica -> size --;

    return valorRetorno;
}

int peek(Pilha* pilhagenerica)
{
    if(isEmpty(pilhagenerica) == 1)
    {
        return -1;
    }

    return pilhagenerica -> topo -> dado;
}

int isEmpty(Pilha* pilhagenerica)
{
    if(pilhagenerica == NULL || pilhagenerica -> size == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int size(Pilha* pilhagenerica)
{
    if(pilhagenerica == NULL)
    {
        return 0;
    }

    return pilhagenerica -> size;
}

void freePilha(Pilha* pilhagenerica)
{
    if(pilhagenerica == NULL)
    {
        return;
    }

    Item* atual = pilhagenerica -> topo;
    Item* proximo;

    while(atual != NULL)
    {
        proximo = atual ->anterior;
        free(atual);
        atual = proximo;
    }

    free(pilhagenerica);
}