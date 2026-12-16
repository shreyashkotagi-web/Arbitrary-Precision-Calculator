#include "apc.h"

int subtraction(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR)
{
	/* Definition goes here */
	Dlist *temp1 = *tail1;
	Dlist *temp2 = *tail2;
	int res, barrow = 0,c = 0;
	while (temp1 || temp2)
	{
		if (temp1 != NULL && temp2 != NULL)
		{
			int val1 = temp1->data - barrow; 
			int val2 = temp2->data;

			if (val1 < val2) 
			{
				val1 = val1 + 10;
				barrow = 1;
			}
			else
			{
				barrow = 0;
			}

			res = val1 - val2;
			insert_first(headR, tailR, res);
		}
		else if (temp1 != NULL && temp2 == NULL)
		{
			int val1 = temp1->data - c; 
			int val2 = barrow;

			if (val1 < val2) 
			{
				val1 = val1 + 10;
				c = 1;
			}
			else
			{
				c = 0;
			}

			res = val1 - val2;
			insert_first(headR, tailR, res);
			barrow = 0;
		}
		else
		{
			int val1 = temp2->data - c; 
			int val2 = barrow;

			if (val1 < val2) 
			{
				val1 = val1 + 10;
				c = 1;
			}
			else
			{
				c = 0;
			}

			res = val1 - val2;
			insert_first(headR, tailR, res);
			barrow = 0;
		}
		if (temp1 != NULL)
			temp1 = temp1->prev;
		if (temp2 != NULL)
			temp2 = temp2->prev;
	}
	//print_list(*headR);
}
