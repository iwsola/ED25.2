#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct node1
{
    char ingredient[22];
    double price;
    struct node1* next;
}node;

node* start(void)
{
    return NULL;
}

node* insert(node* cabeca, char ingNome[22], double precoValor)
{
    node* novoNode = (node*) malloc(sizeof(node));

    if(novoNode ==  NULL)
    {
        exit(1);
    }
    strcpy(novoNode -> ingredient, ingNome);
    novoNode -> price = precoValor;
    novoNode -> next = cabeca;

    return novoNode;

}


node* removeItem(node* cabeca, char ingNome[22])
{
    node* atual = cabeca;
    node* anterior = NULL;

    while(atual != NULL && strcmp(atual->ingredient,ingNome) != 0)
    {
        anterior = atual;
        atual = atual-> next;
    }

    if(atual == NULL)
    {
        return cabeca;
    }
    
    if(anterior == NULL)
    {
        cabeca = atual->next;
    }
    else
    {
        anterior->next = atual->next;
    }

    free(atual);

    return cabeca;
}

void freeList(node*cabeca)
{
    node*atual = cabeca;
    node*proximoNode;

    while(atual != NULL)
    {
        proximoNode = atual->next;
        free(atual);
        atual = proximoNode;
    }
}

void printList(node* cabeca)
{
    node* atual = cabeca;

    while(atual != NULL)
    {
        printf("%s %.2lf\n", atual->ingredient, atual->price);
        atual = atual->next;
    }
}
int contar(node* cabeca)
{
    int contador = 0;
    node* atual = cabeca; 

    while (atual != NULL)
    {
        contador++;             
        atual = atual->next;    
    }

    return contador;
}

double calcular(node* cabeca)
{
    double soma = 0;
    node* atual = cabeca;

    while (atual != NULL) {
        soma = soma + atual->price; 
        atual = atual->next;        
    }

    return soma;
}

int main()
{
    node*lista = start();
    int quantostem;
    double totalPagar;
    char linha[25];
      while(fgets(linha, sizeof(linha), stdin) != NULL)
    {
        
        linha[strcspn(linha, "\n")] = '\0';

        
        if(strcmp(linha, "fim") == 0)
        {
            break;
        }
        
        
        char ingred[22];
        double preco;

        
        if(linha[0] == '-')
        {
            sscanf(linha, "-%s", ingred);
            lista = removeItem(lista, ingred);
        }
        else
        {
            sscanf(linha, "%s %lf", ingred, &preco);
            lista = insert(lista, ingred, preco);
        }
    }

    quantostem = contar(lista);
    totalPagar = calcular(lista);

    printList(lista);
    printf("----------------------\n");
    printf("%d item(ns): R$ %.2lf\n", quantostem, totalPagar);

    freeList(lista);

    return 0;
}