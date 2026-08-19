#include "APC.h"

Status division(Dlist *tail1, Dlist *tail2,Dlist **headR, Dlist **tailR)
{
    Dlist *head1 = tail1;
    Dlist *head2 = tail2;

    Dlist *tempHead = NULL;
    Dlist *tempTail = NULL;

    Dlist *subHead = NULL;
    Dlist *subTail = NULL;

    int quotient = 0,ret;

    while (head1 != NULL && head1->prev != NULL)
        head1 = head1->prev;

    while (head2 != NULL && head2->prev != NULL)
        head2 = head2->prev;

    if (head2 == NULL ||(head2->data == 0 && head2->next == NULL))
    {
        printf("Can't divide number with 0\n");
        return FAILURE;
    }

    if (head1 == NULL ||(head1->data == 0 && head1->next == NULL))
    {
        insert_at_first(headR, tailR, 0);
        return SUCCESS;
    }

    if (compare(head1, head2) == 2)
    {
        insert_at_first(headR, tailR, 0);
        return SUCCESS;
    }

    Dlist *temp = head1;

    while (temp != NULL)
    {
        insert_at_last(&tempHead, &tempTail, temp->data);
        temp = temp->next;
    }

    /* Repeated subtraction */
    while (1)
    {
        ret = compare(tempHead, head2);

        if (ret == 2)
            break;

        subHead = NULL;
        subTail = NULL;

        subtraction(tempHead, tempTail,head2, tail2,&subHead, &subTail);

        /* Delete old temporary list */
        while (tempHead != NULL)
        {
            Dlist *del = tempHead;
            tempHead = tempHead->next;
            free(del);
        }

        tempTail = NULL;

        tempHead = subHead;
        tempTail = subTail;

        quotient++;

        if (compare(tempHead, head2) == 0)
        {
            quotient++;
            break;
        }
    }

    /* Store quotient */
    if (quotient == 0)
    {
        insert_at_first(headR, tailR, 0);
    }
    else
    {
        while (quotient > 0)
        {
            insert_at_first(headR, tailR, quotient % 10);
            quotient /= 10;
        }
    }

    /* Free temporary list */
    while (tempHead != NULL)
    {
        Dlist *del = tempHead;
        tempHead = tempHead->next;
        free(del);
    }

    return SUCCESS;
}