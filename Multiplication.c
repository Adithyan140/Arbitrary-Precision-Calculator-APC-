#include "apc.h"

int Multiplication(apc **num1 , apc **tail1 , apc **num2 , apc **tail2 , apc **res , apc **tailres)
{
    apc* add1 = NULL;
    apc* tailadd1 = NULL;
    apc* add2 = NULL;
    apc* tailadd2 = NULL;


    /* Multiplication */

    if(*num1 == NULL || *num2 == NULL)
    {
       return LIST_EMPTY;
    }

    apc *temp1 = *tail1;
    apc *temp2 = *tail2;
    apc *borrow = NULL;
    int rem = 0;
    int result,pro;
    int k = 0 , j= 1;

    while(temp2 != NULL)
    {
        k=0;
        rem = 0;

        if(temp2->next == NULL)
        {
            while(temp1 !=NULL)
            {
                result = temp1->data * temp2->data;
                temp1 = temp1->prev;
                
                pro = result;
            
                if(result > 9)
                {
                    result = rem + (pro % 10); 
                    insert_at_first(&add1 , &tailadd1 , result);
                    rem = pro / 10;
                }
                else
                {
                    result = rem + pro ;
                    insert_at_first(&add1 , &tailadd1 , result);
                    rem = pro / 10;
                }
            }
           
            if(rem != 0)
            {
                insert_at_first(&add1 , &tailadd1 , rem);
            }

            temp2 = temp2->prev;
            temp1 = *tail1;
        }
        
        if(temp2 == NULL)
        {
            apc *ptr = add1;
            while(ptr != NULL)
            {
                insert_at_last(res , tailres , ptr->data);
                ptr = ptr->next;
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
            return SUCCESS;
        }

        else
        {
            while(k != j)
            {
                insert_at_first(&add2 , &tailadd2 , 0);
                    k++;
            }
    
            while(temp1 !=NULL)
            {
                result = temp1->data * temp2->data; 
                temp1 = temp1->prev;
    
                pro = result;

                if(result > 9)
                {
                    result = rem + (pro % 10); 
                    insert_at_first(&add2 , &tailadd2 , result);
                    rem = pro / 10;
                }
                else
                {
                    
                    result = rem + pro ;
                    insert_at_first(&add2 , &tailadd2 , result);
                    rem = pro / 10;
                }
            }
            if(rem != 0)
            {
                insert_at_first(&add2 , &tailadd2 , rem);
            }

            Addition(&add1 , &tailadd1 , &add2 , &tailadd2 , res , tailres);

            delete(&add2 , &tailadd2);
    
            delete(&add1 , &tailadd1);

            apc *ptr = *res;

            while(ptr != NULL)
            {
                insert_at_last(&add1 , &tailadd1 , ptr->data);
                ptr = ptr->next;
            }

            delete(res ,tailres);
            temp2 = temp2->prev;
            temp1 = *tail1;
        }
        j++;
    }

    apc *temp = add1;

    while(temp != NULL)
    {
      insert_at_last(res , tailres , temp->data);
      temp = temp->next;   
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
   
    return SUCCESS;
}