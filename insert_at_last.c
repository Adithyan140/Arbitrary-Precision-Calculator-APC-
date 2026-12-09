#include "apc.h"

int insert_at_last(apc **head, apc **tail , int data)
{
    apc *new = malloc(sizeof(apc));
    new->data = data;
    new->prev = NULL;
    new->next = NULL;

    apc *temp = *head;
    
    if(*head == NULL)
    {
        *head = new;
        *tail = new;
        return SUCCESS;
    }
    
    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = new;
    new->prev = temp;
    *tail = new;
    
    return SUCCESS;
}