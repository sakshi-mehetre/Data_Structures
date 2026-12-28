#include<iostream>
using namespace std;

template< class T>
struct Snode
{
    T Data;
    struct Snode *next;
};

template< class T>
class SinglyCL
{
    public:
        struct Snode<T> *first;
        struct Snode<T> *last;
        int iCount;

        SinglyCL();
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
SinglyCL<T> :: SinglyCL()
{
    cout<<"Singly Circular Linked List Object is Created Succesfully"<<endl;
    first = NULL;
    last = NULL;
    iCount = 0;
}

template< class T>
void SinglyCL<T> :: InsertFirst(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->Data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    last->next = first;
    
    iCount++;
}

template< class T>
void SinglyCL<T> :: InsertLast(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->Data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        last = newn;
    }

    last->next = first;
    
    iCount++;
}

template< class T>
void SinglyCL<T> :: DeleteFirst()
{
    struct Snode<T> *temp = NULL;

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
        temp = first;

        first = first->next;
        delete temp;

        last->next = first;
        
    }

    iCount--;
}

template< class T>
void SinglyCL<T> :: DeleteLast()
{
    struct Snode<T> *temp = NULL;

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
        temp = first;

        while(temp->next != last)
        {
            temp = temp->next;
        }

        delete last;
        last = temp;

        last->next = first;
    }
    
    iCount--;

}

template< class T>
void SinglyCL<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    if(first == NULL && last == NULL)                                    
    {
        return;
    }

    do
    {
        cout<<" | "<<temp->Data<<" | <=> ";
        temp = temp -> next;
    } while (temp != first);

    cout<<"\n";
}

template< class T>
int SinglyCL<T> :: Count()
{
    return iCount;
}

template< class T>
void SinglyCL<T> :: InsertAtPos(T iNo, T iPos)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;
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
        newn = new Snode<T>;

        newn->Data = iNo;
        newn->next = NULL;

        temp = first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

template< class T>
void SinglyCL<T> :: DeleteAtPos(T iPos)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *target = NULL;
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

        delete target;

        iCount--;
    }
}

int main()
{
    SinglyCL<int> obj;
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