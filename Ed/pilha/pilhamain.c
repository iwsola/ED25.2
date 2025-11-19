#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"

int main()
{
    Pilha *stack1 = stack();

    int N;

    scanf("%d", &N);

    int quociente, resto;

    if(N == 0)
    {
        printf("%d\n", N);
        freePilha(stack1);
        return 0;
    }
    
    while(N > 0)
    {
        quociente = N/2;
        resto = N%2;
        push(stack1, resto);
        N = quociente;
    }

    while(isEmpty(stack1) == 0)
    {
        int ans = pop(stack1);
        printf("%d", ans);
    }

    printf("\n");

    freePilha(stack1);

    return 0;
}