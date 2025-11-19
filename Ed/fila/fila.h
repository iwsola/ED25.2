#ifndef fila
#define fila

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>


typedef struct item
{
    char nome[20];
    int idade;
    struct item* next;

}Item;

typedef struct cabecauda
{
    Item* head;
    Item* tail;
    int size;
}Fila;

Fila* criarFila(void); // Queue()
void freeFila(Fila* fila);
bool enqueue(Fila* fila, char nomeName[20], int idadeIdade);
bool dequeue(Fila* fila, Item* dequeuedItem);
bool front(Fila* fila, Item* FirstItem);
bool isEmpty(Fila* fila);
int size(Fila* fila);

#endif