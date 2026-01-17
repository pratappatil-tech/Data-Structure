#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node * next;
};

typedef struct node NODE;
typedef struct node *  PNODE;
typedef struct node ** PPNODE;

void Display(PNODE first, PNODE last)
{
    PNODE temp = NULL;
    temp = first;

    printf("->");
    do
    {
        printf("| %d | ->",temp->data);
        temp = temp -> next;
    }while(temp != first);
    printf("\n");
}

int Count(PNODE first, PNODE last)
{
    int iCount = 0;
    PNODE temp = NULL;

    temp = first;

    do
    {
        iCount++;
        temp = temp -> next;

    } while (temp != first);

    return iCount;
    
}

void InsertFirst(PPNODE first, PPNODE last, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn -> data = no;
    newn -> next = NULL;

    if((*first == NULL) && (*last == NULL))
    {
        *first = newn;
        *last = newn;

        (*last)->next = *first;
    }
    else
    {
        newn -> next = *first;
        *first = newn;

        (*last)->next = *first;
    }
}

void InsertLast(PPNODE first, PPNODE last, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn -> data = no;
    newn -> next = NULL;

    if((*first == NULL) && (*last == NULL))
    {
        *first = newn;
        *last = newn;

        (*last)->next = *first;
    }
    else
    {
        (*last)->next = newn;
        *last = newn;

        (*last)->next = *first;
    }
}

void InsertAtPos(PPNODE first, PPNODE last, int no, int pos)
{
    PNODE temp = NULL;
    int i = 0;
    int iCout = 0;
    PNODE newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = no;
    newn -> next = NULL;

    iCout = Count(*first,*last);

    if((pos < 1) || (pos > iCout+1))
    {
        return;
    }

    if(pos == 1)
    {
        InsertFirst(first, last,no);
    }
    else if(pos == iCout+1)
    {
        InsertLast(first,last,no);
    }
    else
    {
        temp = *first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp -> next;
        }
        
        newn -> next = temp -> next;
        temp -> next = newn;

        (*last)-> next = *first;
    }
}

void DeleteFirst(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;
    if((*first == NULL) && (*last == NULL))
    {
        return;
    }
    else if (*first == *last)
    {
        free(*first);

        *first = NULL;
        *last = NULL;
    }
    else
    {
        temp = *first;
        *first = (*first)->next;

        free(temp);

        (*last)->next = *first;
    }
    
}

void DeleteLast(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;
    if((*first == NULL) && (*last == NULL))
    {
        return;
    }
    else if (*first == *last)
    {
        free(*first);

        *first = NULL;
        *last = NULL;
    }
    else
    {
        temp = *first;

        while (temp->next != *last)
        {
            temp = temp -> next;
        }

        *last = temp;
        free(temp->next);

        (*last)->next = *first;
    }
}

void DeleteAtPos(PPNODE first, PPNODE last, int pos)
{
    PNODE temp = NULL;
    PNODE target = NULL;
    int i = 0;
    int iCout = 0;

    iCout = Count(*first,*last);

    if((pos < 1) || (pos > iCout))
    {
        return;
    }

    if(pos == 1)
    {
        DeleteFirst(first, last);
    }
    else if(pos == iCout)
    {
        DeleteLast(first,last);
    }
    else
    {
        temp = *first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp -> next;
        }
        target = temp->next;
        temp -> next = target->next;

        free(target);

        (*last)->next = *first;
    }
}

int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;

    int iRet = 0;
    
    InsertFirst(&head,&tail,51);
    InsertFirst(&head,&tail,21);
    InsertFirst(&head,&tail,11);

    InsertLast(&head,&tail,101);
    InsertLast(&head,&tail,111);
    InsertLast(&head,&tail,121);

    Display(head,tail);

    iRet = Count(head,tail);
    printf("The no of Element in Linked List are : %d\n",iRet);

    InsertAtPos(&head,&tail, 105, 5);
    InsertAtPos(&head,&tail, 61, 4);
    InsertAtPos(&head,&tail, 95, 5);

    Display(head,tail);

    iRet = Count(head,tail);
    printf("The no of Element in Linked List are : %d\n",iRet);

    DeleteFirst(&head,&tail);
    DeleteLast(&head,&tail);

    Display(head,tail);

    iRet = Count(head,tail);
    printf("The no of Element in Linked List are : %d\n",iRet);

    DeleteAtPos(&head,&tail,6);

    Display(head,tail);

    iRet = Count(head,tail);
    printf("The no of Element in Linked List are : %d\n",iRet);

    return 0;
}