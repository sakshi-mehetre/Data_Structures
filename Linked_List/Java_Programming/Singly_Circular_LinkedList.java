import java.util.*;

class Node<T>
{
    T Data;
    Node<T> next;

    Node(T no)
    {
        Data = no;
        next = null;
    }
}

class SinglyCL<T>
{
    Node<T> first;
    Node<T> last;
    int iCount;

    SinglyCL()
    {
        first = null;
        last = null;
        iCount = 0;
    }

    void InsertFirst(T no)
    {
        Node<T> newn = new Node<T>(no);

        if(first == null)
        {
            first = last = newn;
        }
        else
        {
            newn.next = first;
            first = newn;
        }

        last.next = first;
        iCount++;
    }

    void InsertLast(T no)
    {
        Node<T> newn = new Node<T>(no);

        if(first == null)
        {
            first = last = newn;
        }
        else
        {
            last.next = newn;
            last = newn;
        }

        last.next = first;
        iCount++;
    }

    void DeleteFirst()
    {
        if(first == null)
            return;

        if(first == last)
        {
            first = last = null;
        }
        else
        {
            first = first.next;
            last.next = first;
        }

        iCount--;
    }

    void DeleteLast()
    {
        if(first == null)
            return;

        if(first == last)
        {
            first = last = null;
        }
        else
        {
            Node<T> temp = first;

            while(temp.next != last)
            {
                temp = temp.next;
            }

            temp.next = first;
            last = temp;
        }

        iCount--;
    }

    void Display()
    {
        if(first == null)
            return;

        Node<T> temp = first;

        do
        {
            System.out.print("| " + temp.Data + " | -> ");
            temp = temp.next;
        }
        while(temp != first);

        System.out.println("(First)");
    }

    int Count()
    {
        return iCount;
    }
}

class program
{
    public static void main(String A[])
    {
        SinglyCL<Integer> obj = new SinglyCL<Integer>();

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertLast(101);

        obj.Display();

        System.out.println("Number of nodes : " + obj.Count());

        obj.DeleteFirst();
        obj.DeleteLast();

        obj.Display();
    }
}
