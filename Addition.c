#include "apc.h"


int Addition(apc **num1 , apc **tail1 , apc **num2 , apc **tail2 , apc **res , apc **tailres)
{
    
    /* Addition operation */

    if(*num1 == NULL || *num2 == NULL)
    {
        return LIST_EMPTY;
    }
   

    apc *temp1 = *tail1;
    apc *temp2 = *tail2;
    int result;
    int flag = 0;

  
    while(temp1 != NULL || temp2 !=NULL)
    {
        if(temp2 == NULL)
        {
            result = temp1->data + 0;

            if(flag == 1)
            {
                result = result + 1;
                flag = 0;
            }
            if(result > 9)
            {
                result = result % 10;
                flag = 1;
            }
            insert_at_first(res , tailres , result);
            
            temp1 = temp1->prev;
        }
        else if(temp1 == NULL)
        {
            result = temp2->data + 0;
            if(flag == 1)
            {
                result = result + 1;
                flag = 0;
            }
            insert_at_first(res , tailres , result);
            temp2 = temp2->prev;
        }
        else
        {
            result = temp1->data + temp2->data;

            if(flag == 1)
            {
                result = result + 1;
                flag = 0;
            }
            if(result > 9)
            {
                result = result % 10;
                flag = 1;
            }
            insert_at_first(res , tailres , result);
            temp1 = temp1->prev;
            temp2 = temp2->prev;   
        }
    }

    if(flag == 1)
    {
     
        insert_at_first(res , tailres , 1);
    }

    return SUCCESS;
}