#include "APC.h"

int main(int argc, char *argv[])
{
    int pnum1 = 0;
    int pnum2 = 0;
    int nnum1 = 0;
    int nnum2 = 0;

    Dlist *head1 = NULL;
    Dlist *tail1 = NULL;

    Dlist *head2 = NULL;
    Dlist *tail2 = NULL;

    Dlist *headR = NULL;
    Dlist *tailR = NULL;

    int ret;

    /* Validate command line arguments */
    if (validate_arguments(argc, argv,&pnum1, &pnum2,&nnum1, &nnum2) == FAILURE)
    {
        printf("Invalid arguments\n");
        return FAILURE;
    }

    if (nnum1)
        create_list(argv[1] + 1, &head1, &tail1);
    else if (argv[1][0] == '+')
        create_list(argv[1] + 1, &head1, &tail1);
    else
        create_list(argv[1], &head1, &tail1);

    /* Create second number list */
    if (nnum2)
        create_list(argv[3] + 1, &head2, &tail2);
    else if (argv[3][0] == '+')
        create_list(argv[3] + 1, &head2, &tail2);
    else
        create_list(argv[3], &head2, &tail2);

/* Remove leading zeros from first number */
while (head1 != NULL && head1->data == 0 && head1->next != NULL)
{
    Dlist *temp = head1;
    head1 = head1->next;
    head1->prev = NULL;
    free(temp);
}

tail1 = head1;

while (tail1 != NULL && tail1->next != NULL)
{
    tail1 = tail1->next;
}


/* Remove leading zeros from second number */
while (head2 != NULL && head2->data == 0 && head2->next != NULL)
{
    Dlist *temp = head2;
    head2 = head2->next;
    head2->prev = NULL;
    free(temp);
}

tail2 = head2;

while (tail2 != NULL && tail2->next != NULL)
{
    tail2 = tail2->next;
}

    tail2 = head2;
    while (tail2 != NULL && tail2->next != NULL)
        tail2 = tail2->next;

    switch (argv[2][0])
    {
        case '+':
        {
            if ((pnum1 && pnum2) || (nnum1 && nnum2))
            {
                addition(tail1, tail2, &headR, &tailR);

                printf("Result=");

                if (nnum1 && nnum2)
                    printf("-");

                print_list(headR);
            }
            else
            {
                ret = compare(head1, head2);

                if (ret == 0)
                {
                    printf("Result=0\n");
                }
                else if (ret == 1)
                {
                    subtraction(head1, tail1,head2, tail2, &headR, &tailR);

                    printf("Result=");

                    if (nnum1)
                        printf("-");

                    print_list(headR);
                }
                else
                {
                    subtraction(head2, tail2,head1, tail1,&headR, &tailR);

                    printf("Result=");

                    if (nnum2)
                        printf("-");

                    print_list(headR);
                }
            }

            break;
        }


        case '-':
        {
          
            if (pnum1 && pnum2)
            {
                ret = compare(head1, head2);

                if (ret == 0)
                {
                    printf("Result=0\n");
                }
                else if (ret == 1)
                {
                    subtraction(head1, tail1,head2, tail2,&headR, &tailR);

                    printf("Result=");
                    print_list(headR);
                }
                else
                {
                    subtraction(head2, tail2,head1, tail1,&headR, &tailR);

                    printf("Result=-");
                    print_list(headR);
                }
            }
            else if (nnum1 && nnum2)
            {
                ret = compare(head1, head2);

                if (ret == 0)
                {
                    printf("Result=0\n");
                }
                else if (ret == 1)
                {
                    subtraction(head1, tail1,
                                head2, tail2,
                                &headR, &tailR);

                    printf("Result=-");
                    print_list(headR);
                }
                else
                {
                    subtraction(head2, tail2,
                                head1, tail1,
                                &headR, &tailR);

                    printf("Result=");
                    print_list(headR);
                }
            }
            else if (pnum1 && nnum2)
            {
               
                addition(tail1, tail2, &headR, &tailR);

                printf("Result=");
                print_list(headR);
            }
            else
            {
                
                addition(tail1, tail2, &headR, &tailR);

                printf("Result=-");
                print_list(headR);
            }

            break;
        }

        case 'x':
        case 'X':
        {
            multiplication(tail1, tail2, &headR, &tailR);

            printf("Result=");

            if ((nnum1 && pnum2) || (pnum1 && nnum2))
                printf("-");

            print_list(headR);

            break;
        }

       case '/':
    {
        /* Division by zero */
        if (head2->data == 0 && head2->next == NULL)
        {
            printf("Division by zero is not possible\n");
            break;
        }

        /* Zero divided by non-zero = zero */
        if (head1->data == 0 && head1->next == NULL)
        {
            printf("Result=0\n");
            break;
        }

        /* Dividend smaller than divisor */
        if (compare(head1, head2) == 2)
        {
            printf("Result=0\n");
            break;
        }

        if (division(tail1, tail2, &headR, &tailR) == FAILURE)
            break;

        printf("Result=");

        /* Apply negative sign only if result is not zero */
        if ((nnum1 && pnum2) || (pnum1 && nnum2))
        {
            if (!(headR->data == 0 && headR->next == NULL))
                printf("-");
        }

        print_list(headR);

        break;
    }

        default:
        {
            printf("Invalid Operator\n");
            break;
        }
    }

    return SUCCESS;
}