#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node * next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void Display(PNODE first)
{
    PNODE temp = NULL;

    temp = first;
    while(temp != NULL)
    {
        printf("| %d | ->",temp->data);
        temp = temp -> next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    PNODE temp = NULL;
    int iCount = 0;

    temp = first;

    while(temp != NULL)
    {
        iCount++;
        temp = temp -> next;
    }
    return iCount;
}

void InsertFirst(PPNODE first, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = no;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn -> next = *first;
        *first = newn;
    }
}

void InsertLast(PPNODE first, int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = no;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
    }
}

void InsertAtPos(PPNODE first, int no , int pos)
{
    PNODE temp = NULL;
    PNODE newn = NULL;
    int iCount = 0;
    int i = 0;

    iCount = Count(*first);

    if((pos < 1) || (pos > iCount+1))
    {
        return;
    }

    if(pos == 1)
    {        
        InsertFirst(first , no);
    }
    else if(pos == iCount+1)
    {
        InsertLast(first, no);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = no;
        newn->next = NULL;

        temp = *first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp -> next;
        }
        newn -> next = temp -> next;
        temp -> next = newn;

    }

}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)
    {
        return;
    }
    else if((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;

        *first = (*first) -> next;
        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)
    {
        return;
    }
    else if((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;

        while(temp->next->next != NULL)
        {
            temp = temp -> next;
        }
        temp -> next = NULL;
    }
}

void DeleteAtPos(PPNODE first, int pos)
{
    PNODE temp = NULL;
    PNODE target = NULL;
    int i = 0;
    int iCount = 0;

    iCount = Count(*first);

    if((pos < 1) || (pos > iCount))
    {
        return;
    }

    if(pos == 1)
    {        
        DeleteFirst(first);
    }
    else if(pos == iCount)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp -> next;
        }
        target = temp -> next;

        temp -> next = target -> next;
        free(target);
    }
}

int main()
{
    PNODE head = NULL;
    int iRet = 0; 
    
    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head);

    iRet = Count(head);
    printf("The no of Element in Linked List are : %d\n",iRet);

    InsertAtPos(&head, 105, 5);
    InsertAtPos(&head, 61, 4);
    InsertAtPos(&head, 95, 5);

    Display(head);

    iRet = Count(head);
    printf("The no of Element in Linked List are : %d\n",iRet);

    DeleteFirst(&head);
    DeleteLast(&head);

    Display(head);

    iRet = Count(head);
    printf("The no of Element in Linked List are : %d\n",iRet);

    DeleteAtPos(&head,6);

    Display(head);

    iRet = Count(head);
    printf("The no of Element in Linked List are : %d\n",iRet);


    return 0;
}