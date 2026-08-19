#include "APC.h"

Status subtraction(Dlist *head1, Dlist *tail1,Dlist *head2, Dlist *tail2, Dlist **headR, Dlist **tailR)
{
    int result;
    int borrow = 0;
    int ret;

    ret = compare(head1, head2);

    if (ret == 0)
    {
        insert_at_first(headR, tailR, 0);
        return SUCCESS;
    }

    if (ret == 2)
    {
        Dlist *temp;

        temp = tail1;
        tail1 = tail2;
        tail2 = temp;
    }

    while (tail1 != NULL && tail2 != NULL)
    {
        result = tail1->data - tail2->data - borrow;

        if (result < 0)
        {
            result += 10;
            borrow = 1;
        }
        else
        {
            borrow = 0;
        }

        insert_at_first(headR, tailR, result);

        tail1 = tail1->prev;
        tail2 = tail2->prev;
    }

    /* Remaining digits */
    while (tail1 != NULL)
    {
        result = tail1->data - borrow;

        if (result < 0)
        {
            result += 10;
            borrow = 1;
        }
        else
        {
            borrow = 0;
        }

        insert_at_first(headR, tailR, result);

        tail1 = tail1->prev;
    }

    /* Remove leading zeros */
    while (*headR != NULL &&(*headR)->data == 0 &&(*headR)->next != NULL)
    {
        Dlist *temp = *headR;

        *headR = (*headR)->next;
        (*headR)->prev = NULL;

        free(temp);
    }

    return SUCCESS;
}