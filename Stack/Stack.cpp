#include<iostream>
using namespace std;

struct Snode
{
    int Data;
    struct Snode *next;
};

class Stack
{
    public:

        struct Snode *first;
        int iCount;

        Stack();
        void push(int iNo);
        int pop();
        void Display();
        int Count();
};

Stack :: Stack()
{
    cout<<"Stack object is created Succesfully\n";
    first = NULL;
    iCount = 0;
}

void Stack :: push(int iNo)
{
    struct Snode *newn = NULL;

    newn = new Snode;

    newn->Data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

int Stack :: pop()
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

void Stack :: Display()
{
    struct Snode *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<temp->Data<<"\n";
        temp = temp->next;
    }
}

int Stack :: Count()
{
    return iCount;
}

int main()
{
    Stack *obj = new Stack();
    int iRet = 0;

    obj->push(11);
    obj->push(21);
    obj->push(51);
    obj->push(101);
    obj->push(111);
    obj->push(121);

    obj->Display();

    iRet = obj->Count();
    cout<<"Number of element in stack are : "<<iRet<<"\n";

    iRet = obj->pop();
    cout<<"removed element : "<<iRet<<"\n";

    obj->Display();

    iRet = obj->Count();
    cout<<"Number of element in stack are : "<<iRet<<"\n";

    delete obj;
 
    return EXIT_SUCCESS;
}