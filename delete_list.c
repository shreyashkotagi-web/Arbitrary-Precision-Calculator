#include "apc.h"

int delete_list(Dlist **head, Dlist **tail)
{
    if (*head == NULL)
        return -1;

    if (*head == *tail)
    {
        free(*head);
        *head = NULL;
        *tail = NULL;
        return 0;
    }

    if ((*head)->prev != NULL && (*tail)->next != NULL && (*head)->prev == *tail && (*tail)->next == *head)
    {
        (*tail)->next = NULL;
        (*head)->prev = NULL;
    }

    Dlist *temp = *head;
    while (temp != NULL)
    {
        *head = temp->next;
        free(temp);
        temp = *head;
    }

    *head = NULL;
    *tail = NULL;
    return 0;
}

