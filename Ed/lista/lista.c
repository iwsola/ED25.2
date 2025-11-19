#include "lista.h"
#include <stdlib.h>
#include <string.h>
List* createList()
{
    List* newList = malloc(sizeof(List));

    if(newList == NULL)
    {
        exit(1);
    }

    newList -> primeiro = NULL;
    newList -> fim = NULL;
    newList -> size = 0;

    return newList;
}

int addItem(List* newList, int dado2)
{

    if(newList == NULL)
    {
        return 1;
    }

    Item* novoItem = malloc(sizeof(Item));

    if(novoItem == NULL)
    {
        return 1;
    }

    
    novoItem -> dado = dado2;
    novoItem -> proximo = newList -> primeiro;

    newList -> primeiro = novoItem;

    if(newList -> fim == NULL)
    {
        newList -> fim = novoItem;
    }
    newList -> size++;
    return 0;
}

int addItemFim(List* newList, int dado2)
{

    if(newList == NULL)
    {
        return 1;
    }

    Item* novoItem = malloc(sizeof(Item));

    if(novoItem == NULL)
    {
        return 1;
    }


   
    novoItem -> dado = dado2;
    novoItem -> proximo = NULL;

    if(isEmpty(newList) == 1)
    {
        newList ->fim = novoItem;
        newList -> primeiro = novoItem;
    }
    else
    {
        newList -> fim -> proximo = novoItem;
        newList -> fim = novoItem;
    }
    
    newList -> size++;
    return 0;
}

int removeItem(List* newList, int dado2)
{
    if(newList == NULL || isEmpty(newList) == 1)
    {
        return 1;
    }

    Item* atual = newList ->primeiro;
    Item* anterior = NULL;

    while(atual != NULL && atual -> dado != dado2)
    {
        anterior = atual;
        atual = atual -> proximo;
    }

    if(atual == NULL)
    {
        return 1;
    }

    if(atual == newList -> fim)
    {
        newList -> fim = anterior;
    }

    if(anterior == NULL)
    {
        newList ->primeiro = atual -> proximo;
    }
    else
    {
        anterior -> proximo = atual -> proximo;
    }

    free(atual);
    newList -> size --;

    return 0;
}

int isEmpty(List* newList)
{
    if(newList == NULL || newList -> size == 0)
    {
        return 1;
    }

    return 0;
}

void printList(List* newList)
{
    if(isEmpty(newList) == 1)
    {
        return;
    }

    Item* auxiliar = newList -> primeiro;

    while(auxiliar != NULL)
    {
        printf("Nome: %s\n", auxiliar -> string);
        printf("Idade: %d\n", auxiliar ->dado);
        auxiliar = auxiliar -> proximo;
    }

}

int freeList(List* newList)
{
    if(newList == NULL)
    {
        return 0;
    }

    Item* auxiliar = newList -> primeiro;
    int contador = 0;

    while(auxiliar != NULL)
    {
        Item* temp = auxiliar;
        auxiliar = auxiliar -> proximo;
        free(temp);
        contador ++;
    }

    free(newList);

    return contador;
}