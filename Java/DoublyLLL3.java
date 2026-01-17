class node
{
    public int data;
    public node next;
    public node prev;
}

class DoublyLL
{
    private node first;
    private node last;
    private int iCount;

    public DoublyLL()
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

        if ((first == null) && (last == null))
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
        iCount++;
    }

    public void InsertLast(int no)
    {
        node newn = null;

        newn = new node();
        newn.data = no;
        newn.prev = null;
        newn.next = null;

        if ((first == null) && (last == null))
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
        iCount++;
    }

    public void DeleteFirst()
    {

        if ((first == null) && (last == null))
        {
            return;
        }
        else if (first == last)
        {
            first = null;
            last = null;
        }
        else
        {
            first = first.next;
            first.prev = null;
        }
        iCount--;
    }

    public void DeleteLast()
    {
        if ((first == null) && (last == null))
        {
            return;
        }
        else if (first == last)
        {
            first = null;
            last = null;
        }
        else
        {
            last = last.prev;
            last.next = null;
        }
        iCount--;
    }

    public void InsertAtPos(int no, int pos)
    {
        node newn = null;
        node temp = null;
        int i = 0;

        if((pos < 1) || (pos >  iCount+1))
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
            newn = new node();
            newn.data = no;
            newn.next = null;
            newn.prev = null;
            temp = first;

            for(i = 1;  i < pos-1; i++)
            {
                temp = temp.next;
            }

            newn.next = temp.next;
            temp.next.prev = newn;
            temp.next = newn;
            newn.prev = temp;
            iCount++;
        }
    }

    public void DeleteAtPos(int pos)
    {
        node temp = null;
        int i = 0;

        if((pos < 1) || (pos >  iCount))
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

            for(i = 1;  i < pos-1; i++)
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
        node temp = first;

        while(temp != null)
        {
            System.out.print("| "+temp.data+" | <=>");
            temp = temp.next;
        }
        System.out.println();
    }

    public int Count()
    {
        return iCount;
    }
}

class DoublyLLL3
{
    public static void main(String A[])
    {
        DoublyLL dobj;
        dobj = new DoublyLL();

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