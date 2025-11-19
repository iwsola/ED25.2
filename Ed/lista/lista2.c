#include <stdio.h>
#include <stdlib.h>

typedef struct eduardo{
    int dado;
    struct eduardo* prox;
}Dudu;

typedef struct lis{
    Dudu* primeiro;
}Lista;

Lista* inicia()
{
    Lista* novaL = (Lista*) malloc(sizeof(Lista));

    if(novaL == NULL)
    {
        exit(1);
    }

    novaL -> primeiro = NULL;

    return novaL;
}

void add(Lista* novaL, int dado1)
{
    Dudu* novoI =  (Dudu*) malloc(sizeof(Dudu));

    if(novoI = NULL)
    {
        return;
    }

    novoI -> dado = dado1;
    novoI -> prox = novaL -> primeiro;
    
    novaL -> primeiro = novoI;

}

int main()
{

    Lista* L = inicia();

    int N;

    scanf("%d", &N);

    for(int i = 0; i < N; i++)
    {   
        int num;
        scanf("%d", &num);

        add(L, num);
    }

    Dudu* aux = L -> primeiro;
    while(aux != NULL)
    {
        printf("%d", aux -> dado);
        aux = aux-> prox;
    }
    
    return 0;
}