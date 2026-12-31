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

class SinglyLL<T>
{
    Node<T> first;
    int iCount;

    SinglyLL()
    {
        first = null;
        iCount = 0;
    }

    void InsertFirst(T no)
    {
        Node<T> newn = new Node<T>(no);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            newn.next = first;
            first = newn;
        }

        iCount++;
    }

    void InsertLast(T no)
    {
        Node<T> newn = new Node<T>(no);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            Node<T> temp = first;

            while(temp.next != null)
            {
                temp = temp.next;
            }

            temp.next = newn;
        }

        iCount++;
    }

    void DeleteFirst()
    {
        if(first == null)
            return;

        first = first.next;
        iCount--;
    }

    void DeleteLast()
    {
        if(first == null)
            return;

        if(first.next == null)
        {
            first = null;
        }
        else
        {
            Node<T> temp = first;

            while(temp.next.next != null)
            {
                temp = temp.next;
            }

            temp.next = null;
        }

        iCount--;
    }

    void Display()
    {
        Node<T> temp = first;

        while(temp != null)
        {
            System.out.print("| " + temp.Data + " | -> ");
            temp = temp.next;
        }

        System.out.println("NULL");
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
        SinglyLL<Integer> obj = new SinglyLL<Integer>();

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
