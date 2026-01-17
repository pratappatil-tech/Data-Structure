#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node * next;
};

typedef struct node NODE;
typedef struct node * PNODE;

class SinglyCLL
{   
    private:
        PNODE first;
        PNODE last;
        int iCount;

    public:
    SinglyCLL()
    {
        this->first = NULL;
        this->last = NULL;
        this->iCount = 0;
    }

    void InsertFirst(int no)
    {
        PNODE newn = NULL;

        newn = new NODE;
        newn -> data = no;
        newn->next = NULL;

        if((first == NULL) && (last == NULL))
        {
            first = newn;
            last = newn;

            last -> next = first;
        }
        else
        {
            newn -> next = first;
            first = newn;

            last -> next = first;
        }
        iCount++;
    }

    void InsertLast(int no)
    {
        PNODE newn = NULL;

        newn = new NODE;
        newn -> data = no;
        newn->next = NULL;

        if((first == NULL) && (last == NULL))
        {
            first = newn;
            last = newn;

            last -> next = first;
        }
        else
        {
            last -> next = newn;
            last = newn;
            
            last -> next = first;
        }
        iCount++;
    }

    void InsertAtPos(int no, int pos)
    {
        PNODE newn = new NODE;
        PNODE temp = NULL;
        int i = 0;

        if((pos < 1) || (pos > iCount+1))
        {
            return;
        }
        
        if(pos == 1)
        {
            InsertFirst(no);
        }
        else if(pos == iCount+1)
        {
            InsertLast(no);
        }
        else
        {
            newn -> data = no;
            newn -> next = NULL;

            temp = first;

            for(i = 1; i < pos-1; i++)
            {
                temp = temp -> next;
            }

            newn -> next = temp -> next;
            temp -> next = newn;

            last -> next = first;
            iCount++;
        }
    }

    void DeleteFirst()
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
            iCount--;
        }
        else
        {
            temp = first;

            first = first->next;
            delete temp;

            last -> next = first;
            iCount--;
        }
    }

    void DeleteLast()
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
            iCount--;
        }
        else
        {
            temp = first;

            while(temp->next != last)
            {
                temp = temp -> next;
            }

            temp = last;
            
            last -> next = first;
            iCount--;
        }
    }

    void DeleteAtPos(int pos)
    {
        PNODE temp = NULL;
        PNODE target = NULL;
        int i = 0;

        if((pos < 1) || (pos > iCount))
        {
            return;
        }
        
        if(pos == 1)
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
                temp = temp -> next;
            }
            target = temp -> next;

            temp -> next = target -> next;
            delete target;

            last -> next = first;
            iCount--;
        }
    }

    void Display()
    {
        PNODE temp = NULL;

        temp = first;
        cout<<"->";
        do
        {
            cout<<"| "<<temp->data<<" | ->";
            temp = temp->next;
        } while (temp != first);

        cout<<"\n";
        
    }

    int Count()
    {
            return iCount;
    }
};

int main()
{
    SinglyCLL sobj;

    int iRet = 0; 
    
    sobj.InsertFirst(51);
    sobj.InsertFirst(21);
    sobj.InsertFirst(11);

    sobj.InsertLast(101);
    sobj.InsertLast(111);
    sobj.InsertLast(121);

    sobj.Display();

    iRet = sobj.Count();
    cout<<"The Count of Element are : "<<iRet<<"\n";

    sobj.InsertAtPos(105,5);
    sobj.InsertAtPos(61,4);
    sobj.InsertAtPos(95,5);

    sobj.Display();

    iRet = sobj.Count();
    cout<<"The Count of Element are : "<<iRet<<"\n";

    sobj.DeleteFirst();
    sobj.DeleteLast();

    sobj.Display();

    iRet = sobj.Count();
    cout<<"The Count of Element are : "<<iRet<<"\n";

    sobj.DeleteAtPos(5);

    sobj.Display();

    iRet = sobj.Count();
    cout<<"The Count of Element are : "<<iRet<<"\n";
    

    return 0;
}