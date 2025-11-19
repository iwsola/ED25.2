#include "fila.h"
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

Fila *criarFila(void)
{
    Fila *fila = (Fila *)malloc(sizeof(Fila));

    if (fila != NULL)
    {
        fila->head = NULL;
        fila->tail = NULL;
        fila->size = 0;
    }

    return fila;
}

void freeFila(Fila *fila)
{
    if (fila == NULL)
    {
        return;
    }

    else
    {
        Item *atual = fila->head;
        Item *prox;

        while (atual != NULL)
        {
            prox = atual->next;
            free(atual);
            atual = prox;
        }
    }

    free(fila);
}

bool enqueue(Fila *fila, char nomeName[20], int idadeIdade)
{
    if (fila == NULL)
    {
        return false;
    }

    Item *novoItem = (Item *)malloc(sizeof(Item));

    if (novoItem == NULL)
    {
        return false;
    }

    strcpy(novoItem->nome, nomeName);
    novoItem->idade = idadeIdade;
    novoItem->next = NULL;

    if (isEmpty(fila))
    {
        fila->head = novoItem;
        fila->tail = novoItem;
    }
    else
    {
        fila->tail->next = novoItem;
        fila->tail = novoItem;
    }

    fila->size++;

    return true;
}

bool dequeue(Fila *fila, Item *dequeuedItem)
{
    if (fila == NULL || dequeuedItem == NULL || isEmpty(fila))
    {
        return false;
    }

    Item *itemARemover = fila->head;

    strcpy(dequeuedItem->nome, itemARemover->nome);
    dequeuedItem->idade = itemARemover->idade;
    dequeuedItem->next = NULL;

    fila->head = itemARemover->next;

    if (fila->head == NULL)
    {
        fila->tail = NULL;
    }

    free(itemARemover);
    fila->size--;
    return true;
}

bool front(Fila *fila, Item *frontItem)
{
    if (fila == NULL || frontItem == NULL || isEmpty(fila))
    {
        return false;
    }

    strcpy(frontItem->nome, fila->head->nome);
    frontItem->idade = fila->head->idade;
    frontItem->next = NULL;

    return true;
}

int size(Fila *fila)
{
    if (fila == NULL)
    {
        return 0;
    }
    return fila->size;
}

bool isEmpty(Fila *fila)
{
    if (fila == NULL)
    {
        return true;
    }
    return fila->size == 0;
}
