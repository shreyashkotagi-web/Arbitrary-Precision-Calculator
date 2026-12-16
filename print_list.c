#include "apc.h"

void print_list(Dlist *head1)
{
	/* Cheking the list is empty or not */
	if (head1 == NULL)
	{
		printf("INFO : List is empty\n");
	}
	else
	{
	    //printf("Head -> ");
	    while (head1)		
	    {
		    /* Printing the list */
		    printf("%d", head1 -> data);

		    /* Travering in forward direction */
		    head1 = head1 -> next;
		    //if (head1)
		       // printf("> ");
	    }
    	//printf(" Tail\n");
		printf("\n");
    }
}