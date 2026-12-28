#include<iostream>
using namespace std;

template< class T>
struct Snode
{
    T Data;
    struct Snode *next;
};

template< class T>
class SinglyLL
{
    public:
        struct Snode<T> *first;
        int iCount;
        
        SinglyLL();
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
SinglyLL<T> :: SinglyLL()
{
    cout<<"Singly Linear Linked List Object is Created Succesfully"<<endl;
    first = NULL;
    iCount = 0;
}

template< class T>
void SinglyLL<T> :: InsertFirst(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->Data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    iCount++;
}

template< class T>
void SinglyLL<T> :: InsertLast(T iNo)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    newn = new Snode<T>;

    newn->Data = iNo;
    newn->next = NULL;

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
    }

    iCount++;
}

template< class T>
void SinglyLL<T> :: DeleteFirst()
{
    struct Snode<T> *temp = NULL;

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
        delete temp;    
    }

    iCount--;
}

template< class T>
void SinglyLL<T> :: DeleteLast()
{
    struct Snode<T> *temp = NULL;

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
void SinglyLL<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<" | "<<temp->Data<<" | -> ";
        temp = temp->next;
    }

    cout<<"NULL\n";
}

template< class T>
int SinglyLL<T> :: Count()
{
    return iCount;
}

template< class T>
void SinglyLL<T> :: InsertAtPos(T iNo, T iPos)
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
void SinglyLL<T> :: DeleteAtPos(T iPos)
{
    struct Snode<T> *target = NULL;
    struct Snode<T> *temp = NULL;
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
    SinglyLL<int> obj;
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