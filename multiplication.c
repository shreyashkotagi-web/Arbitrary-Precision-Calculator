#include "apc.h"

int multiplication(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR1, Dlist **tailR1, Dlist **headR2, Dlist **tailR2, Dlist **headR, Dlist **tailR)
{
	/* Definition goes here */
	Dlist *temp1 = *tail1;
	Dlist *temp2 = *tail2;
	int res = 0, carry = 0, count = 1;
	while (temp2 != NULL)
	{
		temp1 = *tail1;
		while (temp1 != NULL)
		{
			res = temp1->data * temp2->data + carry;
			carry = 0;
			if (res >= 10)
			{
				carry = res / 10;
				res = res % 10;
			}
			if (count == 1)
			{
				insert_first(headR1, tailR1, res);
			}
			else
			{
				insert_first(headR2, tailR2, res);
			}
			if (temp1 != NULL)
				temp1 = temp1->prev;
		}
		if(carry){
			if(count == 1){
				insert_first(headR1, tailR1, carry);
				carry = 0;
			}else{
				insert_first(headR2, tailR2, carry);
				carry = 0;
			}
		}
		if (temp2 != NULL)
			temp2 = temp2->prev;
		if (count != 1)
		{
			addition(headR1, tailR1, headR2, tailR2, headR, tailR);
			delete_list(headR1, tailR1);
			delete_list(headR2, tailR2);
			*headR1 = *headR;
			*tailR1 = *tailR;
			*headR = NULL;
			*tailR = NULL;
		}
		count++;
		for (int i = 1; i < count; i++)
		{
			insert_first(headR2, tailR2, 0);
		}
	}
	if (carry)
	{
		insert_first(headR1, tailR1, carry);
		print_list(*headR1);
	}
	else
	{
		printf("Multiplication of two number is ");
		print_list(*headR1);
	}
}
