#include<iostream>
using namespace std;

template< class T>
struct Snode
{
    T Data;
    struct Snode<T> *next;
};

template< class T>
class Queue
{
    public:
        struct Snode<T> *first;
        int iCount;

        Queue();
        void enqueue(T iNo);
        T dequeue();
        void Display();
        int Count();
};

template< class T>
Queue<T> :: Queue()
{
    cout<<"Queue object is created Succesfully\n";
    first = NULL;
    iCount = 0;
}

template< class T>
void Queue<T> :: enqueue(T iNo)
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
T Queue<T> :: dequeue()
{
    T iRet = 0;
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        return -1;
    }
    else
    {
        iRet = first->Data;
        temp = first;
        
        first = first->next;

        delete temp;

        iCount--;

        return iRet;
    }
}

template< class T>
void Queue<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    cout<<"Elements of Queue are : \n";

    temp = first;

    while(temp != NULL)
    {
        cout<<" | "<<temp->Data<<" | -";
        temp = temp->next;
    }

    cout<<"\n";

}

template< class T>
int Queue<T> :: Count()
{
    return iCount;
}

int main()
{
    Queue<int> *obj = new Queue<int>();
    int iRet = 0;

    obj->enqueue(11);
    obj->enqueue(21);
    obj->enqueue(51);
    obj->enqueue(101);
    obj->enqueue(111);
    obj->enqueue(121);

    obj->Display();

    iRet = obj->Count();
    cout<<"Number of element in queue are : "<<iRet<<"\n";

    iRet = obj->dequeue();
    cout<<"removed element : "<<iRet<<"\n";

    obj->Display();

    iRet = obj->Count();
    cout<<"Number of element in queuq are : "<<iRet<<"\n";

    delete obj;
 
    return EXIT_SUCCESS;
}