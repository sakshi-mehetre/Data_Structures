#include<iostream>
using namespace std;

template< class T>
struct Dnode
{
    T Data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};

template< class T>
class DoublyLL
{
    public:
        struct Dnode<T> *first;
        int iCount;
        
        DoublyLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T iNo, T iPos);
        void DeleteAtPos(T iPos);

};

template< class T>
DoublyLL<T>:: DoublyLL()
{
    cout<<"Doubly Linear Linked List Object is Created Succesfully"<<endl;
    first = NULL;
    iCount = 0;
}

template< class T>
void DoublyLL<T> :: InsertFirst(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new Dnode<T>;

    newn->Data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;

        first = newn;
    }

    iCount++;
}

template< class T>
void DoublyLL<T> :: InsertLast(T iNo)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;

    newn = new Dnode<T>;

    newn->Data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
        newn->prev = temp;
    }

    iCount++;
}

template< class T>
void DoublyLL<T> :: DeleteFirst()
{
    struct Dnode<T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        first = first->next;
        first->prev = NULL;
        
        delete temp;
    }

    iCount--;
}

template< class T>
void DoublyLL<T> :: DeleteLast()
{
    struct Dnode<T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }   

        delete temp->next;
        
        temp->next = NULL;
    }

    iCount--;
}

template< class T>
void DoublyLL<T> :: Display()
{
    struct Dnode<T> *temp = NULL;

    temp = first;

    cout<<" NULL <=> ";
    while(temp != NULL)
    {
        cout<<" | "<<temp->Data<<" | <=> ";
        temp = temp->next;
    }

    cout<<"NULL\n";
}

template< class T>
int DoublyLL<T> :: Count()
{
    return iCount;
}

template< class T>
void DoublyLL<T> :: InsertAtPos(T iNo, T iPos)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;
    int i = 0;

    if(iPos < 1 || iPos > iCount + 1)
    {
        cout<<"Invalid Position";
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new Dnode<T>;

        newn->Data = iNo;
        newn->next = NULL;

        temp = first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;

    }
}

template< class T>
void DoublyLL<T> :: DeleteAtPos(T iPos)
{
    struct Dnode<T> *target = NULL;
    struct Dnode<T> *temp = NULL;
    int i = 0;

    if(iPos < 1 || iPos > iCount)
    {
        cout<<"Invalid Position";
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }

        target = temp->next;

        temp->next = temp->next->next;
        temp->next->prev = temp;

        delete target;

        iCount--;
    }
}


int main()
{
    DoublyLL<int> obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.DeleteFirst();

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.DeleteLast();

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.InsertAtPos(105,5);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.DeleteAtPos(5);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    return EXIT_SUCCESS;
}