#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include "fila.h"

int main()
{
    Fila* filaLegal;
    filaLegal = criarFila();

    if(filaLegal == NULL)
    {
        exit(1);
    }



    freeFila(filaLegal);
    return 0;
}