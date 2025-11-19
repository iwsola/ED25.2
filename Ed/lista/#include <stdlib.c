#include <stdlib.h>

void printLinkedList(SinglyLinkedListNode* head)
{
    if(head == NULL)
    {
        return;
    }
    else
    {
        SinglyLinkedListNode* aux = head;
        while(aux != NULL)
        {
            printf("%d\n", aux -> data );
            aux = aux -> next;
        }
    }
}