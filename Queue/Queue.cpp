#include<iostream>
using namespace std;

struct Snode
{
    int Data;
    struct Snode *next;
};

class Queue
{
    public:

        struct Snode *first;
        int iCount;

        Queue();
        void enqueue(int iNo);
        int dequeue();
        void Display();
        int Count();
};

Queue :: Queue()
{
    cout<<"Queue object is created Succesfully\n";
    first = NULL;
    iCount = 0;
}

void Queue :: enqueue(int iNo)
{
    struct Snode *newn = NULL;
    struct Snode *temp = NULL;

    newn = new Snode;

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

int Queue :: dequeue()
{
    int iRet = 0;
    struct Snode *temp = NULL;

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

void Queue :: Display()
{
    struct Snode *temp = NULL;

    cout<<"Elements of Queue are : \n";

    temp = first;

    while(temp != NULL)
    {
        cout<<" | "<<temp->Data<<" | -";
        temp = temp->next;
    }

    cout<<"\n";

}

int Queue :: Count()
{
    return iCount;
}

int main()
{
    Queue *obj = new Queue();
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