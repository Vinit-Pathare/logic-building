//Stack of generic code 

#include<iostream>
#include<cstdlib>
using namespace std;

template <class T>
struct node
{
    T data;
    struct node<T> *next;
};

template <class T>
class Stack
{
    public:
        struct node<T> *first;
        int iCount;

        Stack();
        void push(T iNo);
        T pop();
        void Display();
        int Count();
};

// Constructor
template <class T>
Stack<T> :: Stack()
{
    cout<<"Stack object gets created successfully\n";

    first = NULL;
    iCount = 0;
}

// Push - InsertFirst
template <class T>
void Stack<T> :: push(T iNo)
{
    struct node<T> *newn = NULL;

    newn = new node<T>;

    newn->data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

// Pop - DeleteFirst
template <class T>
T Stack<T> :: pop()
{
    T iRet = T();
    struct node<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is empty\n";
        return T();
    }
    else
    {
        iRet = first->data;

        temp = first;
        first = first->next;
        delete temp;

        iCount--;

        return iRet;
    }
}

// Display
template <class T>
void Stack<T> :: Display()
{
    struct node<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<temp->data<<"\n";
        temp = temp->next;
    }

    cout<<endl;
}

// Count
template <class T>
int Stack<T> :: Count()
{
    return iCount;
}

int main()
{
    Stack<char> *cobj = new Stack<char>();
    Stack<double> *dobj = new Stack<double>();

    cobj->push('A');
    cobj->push('B');
    cobj->push('C');
    cobj->push('D');

    cobj->Display();

    dobj->push(11.90);
    dobj->push(21.90);
    dobj->push(51.90);
    dobj->push(101.90);

    dobj->Display();

    cout<<"removed element : "<<cobj->pop()<<"\n";
    cout<<"removed element : "<<dobj->pop()<<"\n";

    cout<<"number of element : "<<cobj->Count()<<"\n";
    cout<<"number of element : "<<dobj->Count()<<"\n";
    
    delete cobj;
    delete dobj;



    return EXIT_SUCCESS;
}