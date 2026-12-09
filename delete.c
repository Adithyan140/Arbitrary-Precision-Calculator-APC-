#include "apc.h"

void delete(apc **head , apc **tail)
{
    apc *temp = *head;
    apc *temp2 = NULL;

    while(temp != NULL)
    {
        temp2 = temp->next;
        free(temp);
        temp = temp2;
    }
    *head = NULL;
    *tail = NULL;
}