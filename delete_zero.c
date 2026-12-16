#include "apc.h"

void removeLeadingZeros(Dlist **head, Dlist **tail)
{
    Dlist *temp = *head;

    while (temp != NULL && temp->data == 0)
    {
        Dlist *del = temp;
        temp = temp->next;
        free(del);
        if (temp != NULL)
            temp->prev = NULL;
    }

    *head = temp;
    if (*head == NULL)  // if all nodes deleted
        *tail = NULL;
}