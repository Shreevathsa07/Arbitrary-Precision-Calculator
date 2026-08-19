#ifndef APC_H
#define APC_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Double Linked List Node */

typedef struct node
{
    int data;
    struct node *prev;
    struct node *next;
} Dlist;

/* Status */

typedef enum
{
    FAILURE,
    SUCCESS
} Status;

/* Validation */
Status validate_arguments(int argc, char *argv[],int *pnum1, int *pnum2,int *nnum1, int *nnum2);

/* Linked List */
void create_list(char *str, Dlist **head, Dlist **tail);
void insert_at_first(Dlist **head, Dlist **tail, int data);
void insert_at_last(Dlist **head, Dlist **tail, int data);
int compare(Dlist *head1, Dlist *head2);

/* Arithmetic Operations */
Status addition(Dlist *tail1, Dlist *tail2,Dlist **headR, Dlist **tailR);

Status subtraction(Dlist *head1, Dlist *tail1,Dlist *head2, Dlist *tail2,Dlist **headR, Dlist **tailR);

Status multiplication(Dlist *tail1, Dlist *tail2,Dlist **headR, Dlist **tailR);

Status division(Dlist *tail1, Dlist *tail2,Dlist **headR, Dlist **tailR);

/* Display */
void print_list(Dlist *head);

#endif