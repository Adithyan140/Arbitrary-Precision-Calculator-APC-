#include "apc.h"

int insert_at_first(apc **head, apc **tail , int data)
{
    apc *new = malloc(sizeof(apc));
    new->data = data;
    new->prev = NULL;
    new->next = *head;
    
    apc *temp = *head;
    
    if(*head == NULL)
    {
        *head = new;
        *tail = new;
        return SUCCESS;
    }
    
    new->next = *head;
    temp->prev = new;
    *head = new;
    
    return SUCCESS;
}