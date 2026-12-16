#include "apc.h"
int compare_list(Dlist **head1, Dlist **tail1,Dlist **head2,Dlist **tail2)
{
    Dlist *temp1 = *head1;
    Dlist *temp2 = *head2;
    int length_list1 = 0,length_list2 = 0;
    while(temp1 != NULL)
    {
        length_list1++;
        temp1 = temp1->next;
    }
    while(temp2 != NULL)
    {
        length_list2++;
        temp2 = temp2->next;
    }
    if(length_list1 > length_list2)
    {
        return 1;
    }else if(length_list1 < length_list2)
    {
        return 0;
    }else
    {
        Dlist *tem1 = *head1;
        Dlist *tem2 = *head2;
        while(tem1 != NULL || tem2 != NULL)
        {
            if(tem1->data > tem2->data)
            {
                return 1;
            }else if(tem1->data < tem2->data)
            {
                return 0;
            }else{
                tem1 = tem1->next;
                tem2 = tem2->next;
            }
        }
        return 2;
    }
}