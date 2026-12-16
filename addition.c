#include "apc.h"

int addition(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR)
{
	/* Definition goes here */
	Dlist *temp1 = *tail1;
	Dlist *temp2 = *tail2;
	int res, cary = 0;
	while (temp1 || temp2)
	{
		if (temp1 != NULL && temp2 != NULL)
		{
			res = temp1->data + temp2->data + cary;
			if (res > 9)
			{
				res = res % 10;
				cary = 1;
				insert_first(headR, tailR, res);
			}
			else
			{
				insert_first(headR, tailR, res);
				cary = 0;
			}
		}
		else if (temp1 != NULL && temp2 == NULL)
		{
			res = temp1->data + cary;
			if (res > 9)
			{
				res = res % 10;
				cary = 1;
				insert_first(headR, tailR, res);
			}
			else
			{
				insert_first(headR, tailR, res);
				cary = 0;
			}
		}
		else
		{
			res = temp2->data + cary;
			if (res > 9)
			{
				res = res % 10;
				cary = 1;
				insert_first(headR, tailR, res);
			}
			else
			{
				insert_first(headR, tailR, res);
				cary = 0;
			}
		}
		if (temp1 != NULL)
			temp1 = temp1->prev;
		if (temp2 != NULL)
			temp2 = temp2->prev;
	}
	if (cary)
	{
		insert_first(headR, tailR, cary);
		cary = 0;
	}
	//print_list(*headR);
}

int insert_first(Dlist **headR, Dlist **tailR, int data)
{
	Dlist *new = malloc(sizeof(Dlist));
	if (new == NULL)
	{
		return -1;
	}
	new->next = NULL;
	new->prev = NULL;
	new->data = data;
	if (*headR == NULL)
	{
		*headR = new;
		*tailR = new;
		(*tailR)->next = NULL;
	}
	else
	{
		new->next = *headR;
		new->prev = NULL;
		(*headR)->prev = new;
		*headR = new;
	}
	return 0;
}