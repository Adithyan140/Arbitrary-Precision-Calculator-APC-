#include "apc.h"

int checking(apc **num1 , apc **num2)
{
    int count1 = 0 , count2 = 0 ;
    apc *temp1 = *num1;
    apc *temp2 = *num2;

    while(temp1 != NULL)
    {
        count1++;
        temp1 = temp1->next;
    }

    while(temp2 != NULL)
    {
        count2++;
        temp2 = temp2->next;
    }

    temp1 = *num1;
    temp2 = *num2;

    int sub;

    if(count1 < count2)
    {
        return 1;
    }

    else if(count1 ==  count2)
    {

        while(temp1 != NULL)
        {
            sub = temp1->data - temp2->data;
            
            if(sub < 0)
            {
                return 1;
            }
            else if( sub > 0)
            {
                return 0;
            }
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
    }

    return 0;
}

int Subtraction(apc **num1 , apc **tail1 , apc **num2 , apc **tail2 , apc **res , apc **tailres)
{
   
    apc *temp1 = *tail1;
    apc *temp2 = *tail2;
    apc *borrow = NULL;
    int result , flag ;

    if(*num1 == NULL || *num2 == NULL)
    {
        return LIST_EMPTY;
    }

    flag = checking(num1 , num2);

    if(flag == 0)
    {
        while(temp1 != NULL)
        {
            if(temp2 == NULL)
            {
                if(temp1->data < 0)
                {
                    temp1->data = temp1->data + 10;
                    borrow = temp1->prev;
                    borrow->data = borrow->data - 1; 

                }
                result = temp1->data - 0; 
                insert_at_first(res , tailres , result);
                temp1 = temp1->prev;
            }
            else
            {
                
                if(temp1->data < temp2->data)
                {
                    temp1->data = temp1->data + 10;
                    borrow = temp1->prev;
                    borrow->data = borrow->data - 1;   
                }

                result = temp1->data - temp2->data;
                insert_at_first(res , tailres , result);
                temp1 = temp1->prev;
                temp2 = temp2->prev; 
            }
        }
    }
    else
    {
        while(temp2 != NULL)
        {
            if(temp1 == NULL)
            {
                if(temp2->data < 0)
                {
                    temp2->data = temp2->data + 10;
                    borrow = temp2->prev;
                    borrow->data = borrow->data - 1;   
                }

                result = temp2->data - 0; 
                insert_at_first(res , tailres , result);
                temp2 = temp2->prev;
            }
            else
            {
                if(temp2->data < temp1->data)
                {
                    temp2->data = temp2->data + 10;
                    borrow = temp2->prev;
                    borrow->data = borrow->data - 1;   
                }

                result = temp2->data - temp1->data;
                insert_at_first(res , tailres , result);
                temp1 = temp1->prev;
                temp2 = temp2->prev; 
            }
        }
    }

    apc *zero = *res;
    while(zero->next != NULL)
    {
        if(zero->data == 0)
        {
            zero = zero->next;
            zero->prev = NULL;
            *res = zero;
        }
        else
        {
            break;
        }
    }

    if(flag == 1)
    {
        apc *temp = *res;
        temp->data = -1 * temp->data;

        *res = temp;
    }
    
    
    return SUCCESS;

}