/*Name : SHREYAS KOTAGI
Description : The Arbitrary Precision Calculator (APC) project that performs arithmetic operations on numbers larger than the limit of standard data types. 
Instead of using arrays or built-in data types, this project stores each digit of a large number inside a linked list.

Every digit of the number is stored as one node in the linked list.
This makes it possible to work with numbers of any size, limited only by system memory.

The calculator performs addition, subtraction, multiplication, and division using digit-by-digit linked list traversal, similar to manual arithmetic. 
This approach avoids overflow and demonstrates strong concepts in data structures and pointer handling.*/
#include "apc.h"

int main(int argc, char *argv[])
{
	/* Declare the pointers */

	Dlist *head1 = NULL, *tail1 = NULL;
	Dlist *head2 = NULL, *tail2 = NULL;
	Dlist *headR = NULL, *tailR = NULL;

	Dlist *headR1 = NULL, *tailR1 = NULL;
	Dlist *headR2 = NULL, *tailR2 = NULL;

	Dlist *headR3 = NULL, *tailR3 = NULL;

	char operator = argv[2][0];

	if(argc != 4)
	{
		printf("Invalid number of arguments\n");
		return 0;
	}
	if((strcmp(argv[2],"+") !=0) && (strcmp(argv[2],"-") !=0) && (strcmp(argv[2],"x") !=0) && (strcmp(argv[2], "/") !=0))
	{
		printf("Invalid argument at 2nd argument\n");
        return FAILURE;
	}

	switch (operator)
	{
	case '+':
		digit_to_list(&head1, &tail1, &head2, &tail2, argv);
		/* call the function to perform the addition operation */
		addition(&head1, &tail1, &head2, &tail2, &headR, &tailR);
		printf("Addition of two number is ");
		print_list(headR);
		break;
	case '-':
		/* call the function to perform the subtraction operation */
		digit_to_list(&head1, &tail1, &head2, &tail2, argv);
		int ret = compare_list(&head1, &tail1, &head2, &tail2);
		if (ret == 1)
		{
			subtraction(&head1, &tail1, &head2, &tail2, &headR, &tailR);
			printf("Subtraction of two number is ");
			removeLeadingZeros(&headR, &tailR);
			print_list(headR);
		}
		else if (ret == 0)
		{
			subtraction(&head2, &tail2, &head1, &tail1, &headR, &tailR);
			printf("Subtraction of two number is -");
			removeLeadingZeros(&headR, &tailR);
			print_list(headR);
		}
		else
		{
			printf("Subtraction of two numbers is 0\n");
		}
		break;
	case 'x':
		digit_to_list(&head1, &tail1, &head2, &tail2, argv);
		/* call the function to perform the multiplication operation */
		multiplication(&head1, &tail1, &head2, &tail2, &headR1, &tailR1, &headR2, &tailR2, &headR, &tailR);
		break;
	case '/':
		/* call the function to perform the division operation */
		digit_to_list(&head1, &tail1, &head2, &tail2, argv);
		removeLeadingZeros(&head2,&tail2);
		if (head2 == NULL)
		{
			printf("Error : Division by zero not allowed\n");
			return 0;
		}
		int res = compare_list(&head1, &tail1, &head2, &tail2);
		if (res == 1)
		{
			division(&head1, &tail1, &head2, &tail2, &headR3, &tailR3);
		}
		else if (res == 0)
		{
			printf("Division of two number is 0\n");
		}
		else
		{
			printf("Division of two number is 1\n");
		}
		break;
	default:
		printf("Invalid Input:-( Try again...\n");
	}
	return 0;
}
