#include "apc.h"


void copy(apc **temp3 , apc **temptail , apc **sub , apc **tailsub)
{
    apc *temp = *sub;
    while(temp != NULL)
    {
      insert_at_last(temp3 , temptail , temp->data);
      temp = temp->next;   
    }
}

int Division(apc **num1 , apc **tail1 , apc **num2 , apc **tail2 , apc **res , apc **tailres)
{
    
    apc *temp1 = *num1;
    apc *temp2 = *num2;
    apc *temp3 = NULL;
    apc *temptail = NULL;
    apc *borrow = NULL;
    apc* sub = NULL;
    apc* tailsub = NULL;

    if(*num1 == NULL || *num2 == NULL)
    {
        return LIST_EMPTY;
    }

    int var,i=0;
    int flag = 0 ;

    flag = checking(num1 , num2);

    if(flag == 1)
    {

        return FAILURE;
    }
    if(temp2->data == 0 && temp2->next == NULL)
    {
       return ZERO;
    }

    while(temp1 != NULL)
    {
        var = temp1->data;

        insert_at_last(&temp3 , &temptail , var);
        var = temp1->data;

        if(temp3->data == 0 )
        {
            delete(&temp3 , &temptail);
        }

        Subtraction(&temp3 , &temptail , num2 , tail2 , &sub , &tailsub);
        
        temp1 = temp1->next;

        while(sub != NULL && sub->data < 0)
        {
            delete(&sub ,&tailsub);

            if(temp1 == NULL)
            {
                break;
            }

            var = temp1->data;
            insert_at_last(&temp3 , &temptail , var);
            
            Subtraction(&temp3 , &temptail , num2 , tail2 , &sub , &tailsub);
            temp1 = temp1->next;

        }

        delete(&sub ,&tailsub);
        Subtraction(&temp3, &temptail, num2, tail2, &sub, &tailsub);

        i = 0;

        while(sub != NULL && sub->data >= 0)
        {
            delete(&temp3, &temptail);
            copy(&temp3, &temptail, &sub, &tailsub);
            delete(&sub, &tailsub);
            Subtraction(&temp3, &temptail, num2, tail2, &sub, &tailsub);
    
            i++;
        }

        delete(&sub, &tailsub);
        insert_at_last(res, tailres, i);
    }

    apc *temp = *res;
    while(temp != NULL && temp->next != NULL)
    {
        if(temp->data == 0)
        {
            temp = temp->next;
            *res = temp;
        }
        else
        {
           break;
        }
    }

    return SUCCESS;
}

