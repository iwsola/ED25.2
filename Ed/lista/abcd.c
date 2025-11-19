#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct node
{
    int key;
    struct node* prox;
    struct node* prev;
}Item;

typedef struct list
{
    Item* primeiro;
    Item* ultimo;
    int size;

}Lista;

Lista* start()
{
    Lista* minhaLista = malloc(sizeof(Lista));

    if(minhaLista == NULL)
    {
        exit(1);
    }

    minhaLista -> primeiro = NULL;
    minhaLista -> size = 0;

    return minhaLista;
}

void add(Lista* minhaLista, int dado)
{
    Item* novoItem = malloc(sizeof(Item));
    
    if(novoItem == NULL)
    {
        return;
    }

    novoItem -> key = dado;
    novoItem -> prox = minhaLista -> primeiro;

    minhaLista -> primeiro = novoItem;

    minhaLista -> size++;
}

void removeFront(Lista* minhaLista)
{
    if(minhaLista == NULL || minhaLista -> size == 0)
    {
        return;
    }

    Item* removido;
    removido = minhaLista -> primeiro;
    minhaLista -> primeiro = removido -> prox;
    free(removido);

    minhaLista -> size --;
}

void removeEnd(Lista* minhaLista)
{
    Item* removido;
    if(minhaLista -> primeiro == NULL || minhaLista -> size == 0)
    {
        return;
    }

    if (minhaLista-> size == 1) 
    {
        removido = minhaLista->primeiro;
        minhaLista->primeiro = NULL;
        free(removido);
        minhaLista -> size --;
        return;
    }
    
    Item* penultimo = minhaLista -> primeiro;

    while(penultimo -> prox -> prox != NULL)
    {
        penultimo = penultimo -> prox;
    }

    removido = penultimo -> prox;
    penultimo -> prox = NULL;
    free(removido);

    minhaLista -> size --;
    
}
void removeEsp(Lista* minhaLista, int dado)
{
    if(minhaLista -> primeiro == NULL || minhaLista -> size == 0)
    {
        return;
    }
    
    Item* removido = minhaLista -> primeiro;
    Item* anterior = NULL;

    while(removido != NULL && removido -> key != dado)
    {   
        anterior = removido;
        removido = removido -> prox;
    }

    if(removido == NULL)
    {
        return;
    }

    if(anterior == NULL)
    {
        minhaLista -> primeiro = removido -> prox;
    }
    else
    {
        anterior -> prox = removido -> prox;
    }
    
    free(removido);

    minhaLista -> size --;
}

int main()
{

    Lista* L = start();

    int N;
    scanf("%d", &N);

    for(int i = 0; i < N; i++)
    {
        char comando[100];
        int X;

        scanf("%s", comando);

        if(strcmp(comando, "insert") == 0)
        {
            scanf("%d", &X);
            add(L, X);
        }
        else if (strcmp(comando, "delete") == 0)
        {
            scanf("%d", &X);
            removeEsp(L, X);
        }
        else if(strcmp(comando, "deleteFirst")== 0)
        {
            removeFront(L);
        }
        else if(strcmp(comando, "deleteLast") == 0)
        {
            removeEnd(L);
        }
    }

    Item* aux = L -> primeiro;
    while(aux != NULL)
    {
        printf("%d", aux -> key);
        if(aux -> prox != NULL)
        {
            printf(" ");
        }
        aux = aux -> prox;
    }
    printf("\n");

    return 0;
}