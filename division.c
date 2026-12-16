#include "apc.h"

int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR3, Dlist **tailR3)
{
	/* Definition goes here */
	int count = 0;
	if (*head2 == NULL)
	{
		printf("Error : Division by zero not allowed\n");
		return 0;
	}
	while (1)
	{
		subtraction(head1, tail1, head2, tail2, headR3, tailR3);
		count++;
		delete_list(head1, tail1);
		*head1 = *headR3;
		*tail1 = *tailR3;
		*headR3 = NULL;
		*tailR3 = NULL;
		removeLeadingZeros(head1, tail1);
		int ret = compare_list(head1, tail1, head2, tail2);
		if (ret == 0)
		{
			printf("Division of two number is %d\n", count);
			return 0;
		}
	}
}
