#include "APC.h"

Status addition(Dlist *tail1, Dlist *tail2,Dlist **headR, Dlist **tailR)
{
    int carry = 0;
    int result;

    while (tail1 != NULL && tail2 != NULL)
    {
        result = tail1->data + tail2->data + carry;

        if (result >= 10)
        {
            result = result % 10;
            carry = 1;
        }
        else
        {
            carry = 0;
        }

        insert_at_first(headR, tailR, result);

        tail1 = tail1->prev;
        tail2 = tail2->prev;
    }

    while (tail1 != NULL)
    {
        result = tail1->data + carry;

        if (result >= 10)
        {
            result = result % 10;
            carry = 1;
        }
        else
        {
            carry = 0;
        }

        insert_at_first(headR, tailR, result);

        tail1 = tail1->prev;
    }

    while (tail2 != NULL)
    {
        result = tail2->data + carry;

        if (result >= 10)
        {
            result = result % 10;
            carry = 1;
        }
        else
        {
            carry = 0;
        }

        insert_at_first(headR, tailR, result);

        tail2 = tail2->prev;
    }

    /* Final carry */
    if (carry == 1)
    {
        insert_at_first(headR, tailR, carry);
    }

    

    return SUCCESS;
}