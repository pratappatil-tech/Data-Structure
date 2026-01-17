#include<iostream>
using namespace std;

struct node
{
    struct node * prev;
    int data;
    struct node * next;
};

typedef struct node NODE;
typedef struct node * PNODE;

class DoublyCLL
{
    private:
        PNODE first;
        PNODE last;
        int iCount;

    public:
    DoublyCLL();
    void InsertFirst(int);
    void InsertLast(int);
    void InsertAtPos(int , int);
    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos(int);
    void Display();
    int Count();
};

DoublyCLL::DoublyCLL()
{
    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

void DoublyCLL::InsertFirst(int no)
{
    PNODE newn = NULL;
    newn = new NODE;
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }
    last->next = first;
    first->prev = last;
    iCount++;
}

void DoublyCLL::InsertLast(int no)
{
    PNODE newn = NULL;
    newn = new NODE;
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }
    last->next = first;
    first->prev = last;
    iCount++;
}

void DoublyCLL::DeleteFirst()
{
    PNODE temp = NULL;
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;
        first = first->next;
        last->next = first;
        first->prev = last;
        delete temp;
    }
    iCount--;
}

void DoublyCLL::DeleteLast()
{
    PNODE temp = NULL;
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete last;
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = last;
        last = last->prev;
        last->next = first;
        first->prev = last;
        delete temp;
    }
    iCount--;
}

void DoublyCLL::InsertAtPos(int no, int pos)
{   
    int i = 0;
    PNODE temp = NULL;
    PNODE newn = NULL;

    if((pos < 1) || (pos > iCount+1))
    {
        return;
    }
    else if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == iCount+1)
    {
        InsertLast(no);
    }
    else
    {
        temp = first;
        newn = new NODE;
        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        newn->next->prev = newn;
        newn->prev = temp;
        temp->next = newn;

        last->next = first;
        first->prev = last;
        iCount++;
    }
}

void DoublyCLL::DeleteAtPos(int pos)
{
    int i = 0;
    PNODE temp = NULL;
    PNODE target = NULL;

    if((pos < 1) || (pos > iCount))
    {
        return;
    }
    else if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;

        temp->next = target->next;
        target->next->prev = temp;

        last->next = first;
        first->prev = last;
        iCount--;
    }
}

void DoublyCLL::Display()
{
    PNODE temp = NULL;

    temp = first;
    do
    {
        cout<<"| "<<temp->data<<"| <=>";
        temp = temp->next;
    }while(temp != first);
    cout<<"\n";
}

int DoublyCLL::Count()
{
    return iCount;
}

int main()
{

    DoublyCLL dobj;

    int iRet = 0; 
    
    dobj.InsertFirst(51);
    dobj.InsertFirst(21);
    dobj.InsertFirst(11);

    dobj.InsertLast(101);
    dobj.InsertLast(111);
    dobj.InsertLast(121);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"The Count of Element are : "<<iRet<<"\n";

    dobj.InsertAtPos(105,5);
    dobj.InsertAtPos(61,4);
    dobj.InsertAtPos(95,5);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"The Count of Element are : "<<iRet<<"\n";

    dobj.DeleteFirst();
    dobj.DeleteLast();

    dobj.Display();

    iRet = dobj.Count();
    cout<<"The Count of Element are : "<<iRet<<"\n";

    dobj.DeleteAtPos(5);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"The Count of Element are : "<<iRet<<"\n";


    return 0;
}