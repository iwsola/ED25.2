#ifndef LISTA_H
#define LISTAA_H

typedef struct
{
    char string[100];
    int dado;
    struct Item* proximo;
}Item;

typedef struct
{
    Item* primeiro;
    Item* fim;
    int size;
}List;

List* createList();
int addItem(List* novaLista, int dado2);
int addItemFim(List* newList, int dado2);
int removeItem(List* novaLista, int dado2);
int isEmpty(List* novaLista);
void printList(List* novaLista);
int freeList(List* novaLista);


#endif