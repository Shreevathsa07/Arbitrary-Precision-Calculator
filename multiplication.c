#include "APC.h"

Status multiplication(Dlist *tail1, Dlist *tail2,Dlist **headR, Dlist **tailR)
{
    Dlist *temp1;
    Dlist *temp2;

    Dlist *headP = NULL;
    Dlist *tailP = NULL;

    Dlist *headNew = NULL;
    Dlist *tailNew = NULL;

    int carry,result,count = 0;

    temp2 = tail2;

    while (temp2 != NULL)
    {
        temp1 = tail1;
        carry = 0;

        headP = NULL;
        tailP = NULL;

        while (temp1 != NULL)
        {
            result = (temp1->data * temp2->data) + carry;

            carry = result / 10;
            result = result % 10;

            insert_at_first(&headP, &tailP, result);

            temp1 = temp1->prev;
        }

        if (carry != 0)
            insert_at_first(&headP, &tailP, carry);

        for (int i = 0; i < count; i++)
            insert_at_last(&headP, &tailP, 0);

        if (*headR == NULL)
        {
            *headR = headP;
            *tailR = tailP;
        }
        else
        {
            addition(*tailR, tailP,
                     &headNew, &tailNew);

            while (*headR != NULL)
            {
                Dlist *temp = *headR;
                *headR = (*headR)->next;
                free(temp);
            }

            *tailR = NULL;

            while (headP != NULL)
            {
                Dlist *temp = headP;
                headP = headP->next;
                free(temp);
            }

            *headR = headNew;
            *tailR = tailNew;

            headNew = NULL;
            tailNew = NULL;
        }

        temp2 = temp2->prev;
        count++;
    }

    return SUCCESS;
}