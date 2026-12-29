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
class DoublyCL
{
    public:
        struct Dnode<T> *first;
        struct Dnode<T> *last;
        int iCount;

        DoublyCL();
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
DoublyCL<T> :: DoublyCL()
{
    cout<<"Doubly Circular Linked List Object is Created Succesfully"<<endl;
    first = NULL;
    last = NULL;
    iCount = 0;
}

template< class T>
void DoublyCL<T> :: InsertFirst(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new Dnode<T>;

    newn->Data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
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

template< class T>
void DoublyCL<T> :: InsertLast(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new Dnode<T>;

    newn->Data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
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

template< class T>
void DoublyCL<T> :: DeleteFirst()
{
    if(first == NULL || last == NULL)
    {
        return;
    }
    else if(first==last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        first = first->next;

        delete first-> prev;

        last->next = first;
        first->prev = last;
        
    }

    iCount--;
}

template< class T>
void DoublyCL<T> :: DeleteLast()
{
    if(first == NULL || last == NULL)
    {
        return;
    }
    else if(first==last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        last = last->prev;
        delete last->next;

        last->next = first;
        first->prev = last;
    }
    
    iCount--;

}

template< class T>
void DoublyCL<T> :: Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    do
    {
        cout<<" | "<<first->Data<<" | <=> ";
        first = first -> next;
    } while (first != last-> next);

    cout<<"\n";
}

template< class T>
int DoublyCL<T> :: Count()
{
    return iCount;
}

template< class T>
void DoublyCL<T> :: InsertAtPos(T iNo, T iPos)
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
        newn->prev = NULL;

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
void DoublyCL<T> :: DeleteAtPos(T iPos)
{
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

        temp -> next = temp -> next -> next;

        delete temp -> next -> prev;

        temp -> next -> prev = temp;

        iCount--;
    }
}

int main()
{
    DoublyCL<int> obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;

    obj.InsertAtPos(105,5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;

    obj.DeleteAtPos(5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;

    obj.DeleteFirst();

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;

    obj.DeleteLast();

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;


    return EXIT_SUCCESS;
}