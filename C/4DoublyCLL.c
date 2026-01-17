#include<stdio.h>
#include<stdlib.h>

struct node
{
    struct node * prev;
    int data;
    struct node * next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void Display(PNODE first, PNODE last)
{
    PNODE temp = NULL;
    temp = first;

    do
    {
        printf(" | %d | <=>",temp->data);
        temp = temp->next;
    }while(temp != first);
    printf("\n");
}

int Count(PNODE first, PNODE last)
{
    PNODE temp = NULL;
    int iCount = 0;
    temp = first;

    do
    {
        iCount++;
        temp = temp->next;
    }while(temp != first);
    return iCount;
}

void InsertFirst(PPNODE first, PPNODE last,int no)
{
    PNODE newn = NULL;
    
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->prev = NULL;
    newn->next = NULL;

    if((*first == NULL) && (*last == NULL))
    {
        *first = newn;
        *last = newn;

        (*first)->next = *last;
        (*last)->prev = *first;
    }
    else
    {
        newn->next = *first;
        *first = newn;
        (*last)->next = *first;
        (*first)->prev = *last;
    } 
}

void InsertLast(PPNODE first, PPNODE last,int no)
{
    PNODE temp = NULL;
    PNODE newn = NULL;
    
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->prev = NULL;
    newn->next = NULL;

    if((*first == NULL) && (*last == NULL))
    {
        *first = newn;
        *last = newn;

        (*first)->next = *last;
        (*last)->prev = *first;
    }
    else
    {
        temp = *first;

        while(temp->next != *first)
        {
            temp = temp->next;
        }
        temp->next = newn;
        newn->prev = temp;
        *last = newn;

        (*last)->next = *first;
        (*first)->prev = *last;

    } 
}

void DeleteFirst(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;

    if((*first == NULL) && (*last == NULL))
    {
        return;
    }

    if(*first == *last)
    {
        *first = NULL;
        *last = NULL;
    }
    else
    {
        temp = *first;

        *first = (*first)->next;

        (*last)->next = *first;
        (*first)->prev = *last;

        free(temp);
    }
}

void DeleteLast(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;

    if((*first == NULL) && (*last == NULL))
    {
        return;
    }

    if(*first == *last)
    {
        free(*last);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        temp = *first;

        while(temp->next != *last)
        {
            temp = temp->next;
        }
        free(*last);
        *last = temp;

        (*last)->next = *first;
        (*first)->prev = *last;
    }
}

void InsertAtPos(PPNODE first, PPNODE last, int no, int pos)
{
    int i = 0;
    int iCount = 0;
    PNODE temp = NULL;
    PNODE newn = NULL;

    iCount = Count(*first, *last);

    if((pos < 1) || (pos > iCount+1))
    {
        return;
    }
    else if(pos == 1)
    {
        InsertFirst(first,last,no);
    }
    else if(pos == iCount+1)
    {
        InsertLast(first,last,no);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));
        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        temp = *first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        newn->next->prev = newn;
        newn->prev = temp;
        temp->next = newn;
        
        (*last)->next = *first;
        (*first)->prev = *last;
    }
}

void DeleteAtPos(PPNODE first, PPNODE last,int pos)
{
    int i = 0;
    int iCount = 0;
    PNODE temp = NULL;
    PNODE target = NULL;

    iCount = Count(*first, *last);

    if((pos < 1) || (pos > iCount))
    {
        return;
    }
    else if(pos == 1)
    {
        DeleteFirst(first,last);
    }
    else if(pos == iCount)
    {
        DeleteLast(first,last);
    }
    else
    {
        temp = *first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;

        temp->next = target->next;
        target->next->prev = temp;

        free(target);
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