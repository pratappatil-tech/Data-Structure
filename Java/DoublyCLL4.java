class node
{
    node prev;
    int data;
    node next;
}

class DoublyCLL
{
    private node first;
    private node last;
    private int iCount;

    public DoublyCLL()
    {
        this.first = null;
        this.last = null;
        this.iCount = 0;
    }

    public void InsertFirst(int no)
    {
        node newn = null;
        newn = new node();
        newn.data = no;
        newn.prev = null;
        newn.next = null;

        if((first == null) && (last == null))
        {
            first = newn;
            last = newn;
        }
        else
        {
            newn.next = first;
            first.prev = newn;
            first = newn;
        }
        last.next = first;
        first.prev = last;
        iCount++;
    }

    public void InsertLast(int no)
    {
        node newn = null;
        newn = new node();
        newn.data = no;
        newn.prev = null;
        newn.next = null;

        if((first == null) && (last == null))
        {
            first = newn;
            last = newn;
        }
        else
        {
            last.next = newn;
            newn.prev = last;
            last = newn;
        }
        last.next = first;
        first.prev = last;
        iCount++;
    }

    public void DeleteFirst()
    {
        if((first == null) && (last == null))
        {
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;
        }
        else
        {
            first = first.next;
            last.next = first;
            first.prev = last;
        }
        iCount--;
    }
    public void DeleteLast()
    {
        if((first == null) && (last == null))
        {
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;
        }
        else
        {
            last = last.prev;
            last.next = first;
            first.prev = last;
        }
        iCount--;
    }

    public void InsertAtPos(int no, int pos)
    {
        int i = 0;
        node temp = null;
        node newn = null;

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

            newn = new node();
            newn.data = no;
            newn.prev = null;
            newn.next = null;

            for(i = 1; i < pos-1; i++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            newn.next.prev = newn;
            temp.next = newn;
            newn.prev = temp;

            iCount++;
        } 
    }

    public void DeleteAtPos(int pos)
    {
        int i = 0;
        node temp = null;

        if((pos < 1) || (pos > iCount))
        {
            return;
        }
        else if(pos == 1)
        {
            DeleteFirst();
        }
        else if(pos == iCount+1)
        {
            DeleteLast();
        }
        else
        {
            temp = first;

            for(i = 1; i < pos-1; i++)
            {
                temp = temp.next;
            }
            temp.next = temp.next.next;
            temp.next.prev = temp;
            iCount--;
        }
    }

    public void Display()
    {
        node temp = null;

        temp = first;

        do
        {
            System.out.print("| "+temp.data+" | <=>");
            temp = temp.next;

        }while(temp != first);

        System.out.println();
    }

    public int Count()
    {
        return iCount;
    }

}

class DoublyCLL4
{
    public static void main(String A[])
    {
        DoublyCLL dobj;
        dobj = new DoublyCLL();
        
        int iRet = 0; 
    
    dobj.InsertFirst(51);
    dobj.InsertFirst(21);
    dobj.InsertFirst(11);

    dobj.InsertLast(101);
    dobj.InsertLast(111);
    dobj.InsertLast(121);

    dobj.Display();

    iRet = dobj.Count();
    System.out.println("The No Of Element in Linked list Are :"+iRet);

    dobj.InsertAtPos(105,5);
    dobj.InsertAtPos(61,4);
    dobj.InsertAtPos(95,5);

    dobj.Display();

    iRet = dobj.Count();
    System.out.println("The No Of Element in Linked list Are :"+iRet);

    dobj.DeleteFirst();
    dobj.DeleteLast();

    dobj.Display();

    iRet = dobj.Count();
    System.out.println("The No Of Element in Linked list Are :"+iRet);

    dobj.DeleteAtPos(5);

    dobj.Display();

    iRet = dobj.Count();
    System.out.println("The No Of Element in Linked list Are :"+iRet);
    }
}
