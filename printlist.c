#include"apc.h"
void print_list(apc **head)
{
	/* Cheking the list is empty or not */

	apc *temp = *head;

	
	if (temp == NULL)
	{
	
		printf("INFO : List is empty\n");
		
	}
	else
	{
	    printf("RESULT = ");
	    while (temp)		
	    {
		    /* Printing the list */
		    printf("%d", temp -> data);

		    /* Travering in forward direction */
		    temp = temp -> next;
	    }
		printf("\n");
    }
}