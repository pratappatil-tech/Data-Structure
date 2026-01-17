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
    while(temp != NULL)
    {
        printf("| %d | <=>",temp->data);
        temp = temp -> next;
    }
    printf("\n");
}

int Count(PNODE first, PNODE last)
{   
    PNODE temp = NULL;
    int iCount = 0;

    temp = first;

    while(temp != NULL)
    {
        iCount++;
        temp = temp->next;   
    }

    return iCount;


}

void InsertFirst(PPNODE first, PPNODE last, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if((*first == NULL) && (*last == NULL))
    {
        *first = newn;
        *last = newn;
    }
    else
    {
        newn -> next = *first;
        *first = newn;
        (*first)->next->prev = newn;
    }
}

void InsertLast(PPNODE first, PPNODE last, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if((*first == NULL) && (*last == NULL))
    {
        *first = newn;
        *last = newn;
    }
    else
    {
        (*last) -> next = newn;
        newn -> prev = *last;
        *last = newn;
    }
}

void InsertAtPos(PPNODE first, PPNODE last, int no, int pos)
{
    PNODE newn = NULL;
    PNODE temp = NULL;
    int i = 0;
    int iCount = 0;
    iCount = Count(*first,*last);

    if((pos < 1) || (pos > iCount+1))
    {
        return;
    }

    if(pos == 1)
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
            temp = temp -> next;
        }

        newn -> next = temp->next;
        temp->next->prev = newn;
        temp  -> next = newn;
        newn -> prev = temp;

    }
}

void DeleteFirst(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;

    if((*first == NULL) && (*last == NULL))
    {
        return;
    }
    else if(*first == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        temp = *first;

        *first = (*first)->next;
        (*first)->prev = NULL;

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
    else if(*first == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        temp = *first;

        while(temp->next != *last)
        {
            temp = temp -> next;
        }

        free(temp -> next);
        temp -> next = NULL;
        *last = temp;

        
    }
}

void DeleteAtPos(PPNODE first, PPNODE last, int pos)
{
    PNODE temp = NULL;
    PNODE target = NULL;
    int i = 0;
    int iCount = 0;
    iCount = Count(*first,*last);

    if((pos < 1) || (pos > iCount))
    {
        return;
    }

    if(pos == 1)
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
            temp = temp -> next;
        }

        target = temp -> next;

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