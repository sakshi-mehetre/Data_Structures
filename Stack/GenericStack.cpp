#include<iostream>
using namespace std;

template< class T>
struct Snode
{
    T Data;
    struct Snode<T> *next;
};

template< class T>
class Stack
{
    public:

        struct Snode<T> *first;
        int iCount;

        Stack();
        void push(T iNo);
        T pop();
        void Display();
        int Count();
};

template< class T>
Stack<T> :: Stack()
{
    cout<<"Stack object is created Succesfully\n";
    first = NULL;
    iCount = 0;
}

template< class T>
void Stack<T> :: push(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->Data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

template< class T>
T Stack<T> :: pop()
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
void Stack<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<temp->Data<<"\n";
        temp = temp->next;
    }
}

template< class T>
int Stack<T> :: Count()
{
    return iCount;
}

int main()
{
    Stack<int> *obj = new Stack<int>();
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