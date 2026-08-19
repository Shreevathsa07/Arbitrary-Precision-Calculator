#include "APC.h"

Status validate_arguments(int argc, char *argv[],int *pnum1, int *pnum2,int *nnum1, int *nnum2)
{
    int i;
    int start;

    if (argc != 4)
    {
        printf("Usage: ./apc.exe <number1> <operator> <number2>\n");
        return FAILURE;
    }

    *pnum1 = 0;
    *pnum2 = 0;
    *nnum1 = 0;
    *nnum2 = 0;


    if (argv[1][0] == '-')
    {
        *nnum1 = 1;
        start = 1;
    }
    else if (argv[1][0] == '+')
    {
        *pnum1 = 1;
        start = 1;
    }
    else
    {
        *pnum1 = 1;
        start = 0;
    }

    if (argv[1][start] == '\0')
    {
        printf("Invalid first number\n");
        return FAILURE;
    }

    for (i = start; argv[1][i] != '\0'; i++)
    {
        if (argv[1][i] < '0'||argv[1][i] > '9')
        {
            printf("Invalid first number\n");
            return FAILURE;
        }
    }


    if (argv[2][0] != '+' &&argv[2][0] != '-'&&argv[2][0] != 'X' &&argv[2][0] != 'x' &&argv[2][0] != '/')
    {
        printf("Invalid operator\n");
        return FAILURE;
    }

    if (argv[2][1] != '\0')
    {
        printf("Invalid operator\n");
        return FAILURE;
    }


    if (argv[3][0] == '-')
    {
        *nnum2 = 1;
        start = 1;
    }
    else if (argv[3][0] == '+')
    {
        *pnum2 = 1;
        start = 1;
    }
    else
    {
        *pnum2 = 1;
        start = 0;
    }

    if (argv[3][start] == '\0')
    {
        printf("Invalid second number\n");
        return FAILURE;
    }

    for (i = start; argv[3][i] != '\0'; i++)
    {
        if (argv[3][i] < '0' ||
            argv[3][i] > '9')
        {
            printf("Invalid second number\n");
            return FAILURE;
        }
    }

    return SUCCESS;
}