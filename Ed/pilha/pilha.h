#ifndef pilha_h
#define pilha_h

typedef struct
{
    int dado;
    struct item* anterior;
}Item;


typedef struct
{
    Item* topo;
    int size;
}Pilha;

Pilha* stack();
int push(Pilha* pilhagenerica, int item);
int pop(Pilha* pilhagenerica);
int peek(Pilha* pilhagenerica);
int isEmpty(Pilha* pilhagenerica);
int size(Pilha* pilhagenerica);
void freePilha(Pilha* pilhagenerica);


#endif
