class node
{
    int data;
    node next;
}

class SinglyCL
{
    private node first;
    private node last;
    private int iCount;

    public SinglyCL()
    {
        first = null;
        last = null;
        iCount = 0;
    }

    public void InsertFirst(int no)
    {
        node newn = null;

        newn = new node();
        newn.data = no;
        newn.next = null;

        if((first == null) && (last == null))
        {
            first = newn;
            last = newn;

            last.next = first;
        }
        else
        {
            newn.next = first;
            first = newn;

            last.next = first;
        }
        iCount++;
    }

    public void InsertLast(int no)
    {
        node newn = null;

        newn = new node();
        newn.data = no;
        newn.next = null;

        if((first == null) && (last == null))
        {
            first = newn;
            last = newn;

            last.next = first;
        }
        else
        {
            last.next = newn;
            last = last.next;

            last.next = first;
        }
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
            iCount--;
        }
        else
        {
            first = first.next;

            last.next = first;
            iCount--;
        }
    }

    public void DeleteLast()
    {
        node temp = null;
        if((first == null) && (last == null))
        {
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;
            iCount--;
        }
        else
        {
            temp = first;
            
            while(temp.next != last)
            {
                temp = temp.next;
            }

            temp = last;

            last.next = first;
            iCount--;
        }  
    }

    public void InsertAtPos(int no, int pos)
    {
        node newn = null;
        node temp = null;
        int i = 0;
        if((pos <1) || (pos > iCount+1))
        {
            return;
        }

        if(pos == 1)
        {
            InsertFirst(no);
        }
        else if(pos ==iCount+1)
        {
            InsertLast(no);
        }
        else
        {
            temp = first;
            newn  = new node();
            newn.data = no;
            newn.next = null;

            for(i = 1; i < pos-1; i++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next = newn;

            last.next = first;
            iCount++;
        }
    }

    public void DeleteAtPos(int pos)
    {
        node temp = null;
        int i = 0;
        if((pos <1) || (pos > iCount))
        {
            return;
        }

        if(pos == 1)
        {
            DeleteFirst();
        }
        else if(pos ==iCount)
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

            last.next = first;
            iCount--;
        }
    }

    public void Display()
    {
        node temp = null;
        temp = first;
        System.out.print("->");
        do
        {
            System.out.print("| "+temp.data+" | ->");
            temp = temp.next;
        }while(temp != first);

        System.out.println();
    }

    public int Count()
    {
        return iCount;
    }

    
}

class SinglyCLL2
{   
    public static void main(String A[])
    {
        SinglyCL sobj;
        sobj = new SinglyCL();

            int iRet = 0; 
    
    sobj.InsertFirst(51);
    sobj.InsertFirst(21);
    sobj.InsertFirst(11);

    sobj.InsertLast(101);
    sobj.InsertLast(111);
    sobj.InsertLast(121);

    sobj.Display();

    iRet = sobj.Count();
    System.out.println("The No Of Element in Linked list Are :"+iRet);

    sobj.InsertAtPos(105,5);
    sobj.InsertAtPos(61,4);
    sobj.InsertAtPos(95,5);

    sobj.Display();

    iRet = sobj.Count();
    System.out.println("The No Of Element in Linked list Are :"+iRet);

    sobj.DeleteFirst();
    sobj.DeleteLast();

    sobj.Display();

    iRet = sobj.Count();
    System.out.println("The No Of Element in Linked list Are :"+iRet);

    sobj.DeleteAtPos(5);

    sobj.Display();

    iRet = sobj.Count();
    System.out.println("The No Of Element in Linked list Are :"+iRet);


    }
}