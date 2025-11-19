#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lista.h"

int main()
{
    List* newList = createList();

    char tipo;
    int dado;

    while(1)
    {
        scanf("%c", tipo);
        
        if(tipo == 'X')
        {
            break;
        }
        else if(tipo == 'I')
        {
            scanf("%d", &dado);
            addItem(newList, dado);
        }
        else if(tipo == 'F')
        {
            scanf("%d", &dado);
            addItemFim(newList, dado);
        }
        else if(tipo == 'D')
        {   
            removeItem(newList, newList->primeiro->dado);
        }
        else if(tipo == 'P')
        {
            removeItem(newList, newList->fim->dado);
        }
        
    }
    printList(newList);

    freeList(newList);
    return 0;
}