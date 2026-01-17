#include <iostream>
using namespace std;

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;

class DoublyLLL
{
private:
    PNODE first;
    PNODE last;
    int iCounnt;

public:
    DoublyLLL()
    {
        first = NULL;
        last = NULL;
        iCounnt = 0;
    }
    void InsertFirst(int no)
    {
        PNODE newn = NULL;

        newn = new NODE;
        newn->data = no;
        newn->prev = NULL;
        newn->next = NULL;

        if ((first == NULL) && (last == NULL))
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
        iCounnt++;
    }

    void InsertLast(int no)
    {
        PNODE newn = NULL;

        newn = new NODE;
        newn->data = no;
        newn->prev = NULL;
        newn->next = NULL;

        if ((first == NULL) && (last == NULL))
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
        iCounnt++;
    }

    void DeleteFirst()
    {
        PNODE temp = NULL;

        if ((first == NULL) && (last == NULL))
        {
            return;
        }
        else if (first == last)
        {
            delete first;
            first = NULL;
            last = NULL;
        }
        else
        {
            temp = first;

            first = first->next;
            first->prev = NULL;

            delete temp;
        }
        iCounnt--;
    }

    void DeleteLast()
    {
        PNODE temp = NULL;

        if ((first == NULL) && (last == NULL))
        {
            return;
        }
        else if (first == last)
        {
            delete first;
            first = NULL;
            last = NULL;
        }
        else
        {
            temp = first;

            while (temp->next != last)
            {
                temp = temp->next;
            }

            delete temp->next;

            temp->next = NULL;
        }
        iCounnt--;
    }

    void InsertAtPos(int no, int pos)
    {
        PNODE newn = NULL;
        PNODE temp = NULL;
        int i = 0;

        if ((pos < 1) || (pos > iCounnt + 1))
        {
            return;
        }

        if (pos == 1)
        {
            InsertFirst(no);
        }
        else if (pos == iCounnt + 1)
        {
            InsertLast(no);
        }
        else
        {
            newn = new NODE;
            newn->data = no;
            newn->next = NULL;
            newn->prev = NULL;

            temp = first;

            for (i = 1; i < pos - 1; i++)
            {
                temp = temp->next;
            }

            newn->next = temp->next;
            temp->next->prev = newn;
            temp->next = newn;
            newn->prev = temp;

            iCounnt++;
        }
    }

    void DeleteAtPos(int pos)
    {
        PNODE temp = NULL;
        PNODE target = NULL;
        int i = 0;

        if ((pos < 1) || (pos > iCounnt))
        {
            return;
        }

        if (pos == 1)
        {
            DeleteFirst();
        }
        else if (pos == iCounnt)
        {
            DeleteLast();
        }
        else
        {

            temp = first;

            for (i = 1; i < pos - 1; i++)
            {
                temp = temp->next;
            }

            target = temp->next;

            temp->next = target->next;
            target->next->prev = temp;

            delete target;

            iCounnt--;
        }
    }

    void Display()
    {
    PNODE temp = NULL;

    temp = first;
    cout<<"NULL <-";
    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" | <=>";
        temp = temp -> next;
    }
    cout<<"NULL\n";
    }

    int Count()
    {
        return iCounnt;
    }
};

int main()
{
    DoublyLLL dobj;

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