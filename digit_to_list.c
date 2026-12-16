#include "apc.h"

int digit_to_list(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, char *argv[])
{
    char *str1 = argv[1];
    char *str2 = argv[3];
    int data;

    for (int i = 0; str1[i] != '\0'; i++)
    {
        data = str1[i] - '0';
        Dlist *new = malloc(sizeof(Dlist));
        if (new == NULL)
            return -1;

        new->data = data;
        new->next = NULL;

        if (*head1 == NULL)  
        {
            new->prev = NULL;
            *head1 = new;
            *tail1 = new;
        }
        else                
        {
            new->prev = *tail1;
            (*tail1)->next = new;
            *tail1 = new;
        }
    }

   // print_list(*head1);

    for (int i = 0; str2[i] != '\0'; i++)
    {
        data = str2[i] - '0';
        Dlist *new = malloc(sizeof(Dlist));
        if (new == NULL)
            return -1;

        new->data = data;
        new->next = NULL;

        if (*head2 == NULL)
        {
            new->prev = NULL;
            *head2 = new;
            *tail2 = new;
        }
        else
        {
            new->prev = *tail2;
            (*tail2)->next = new;
            *tail2 = new;
        }
    }

   // print_list(*head2);
    return 0;
}
