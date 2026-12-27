#include "stack.h"


// Constructor
template <typename T>
Stack<T>::Stack()
{
    top = nullptr;
}

// Destructor
template <typename T>
Stack<T>::~Stack()
{
    while (top != nullptr)
    {
        Node *temp = top;
        top = top->link;

        delete temp;
    }
}

// Create the code for the types this program uses
template Stack<int>::Stack();
template Stack<int>::~Stack();
template Stack<string>::Stack();
template Stack<string>::~Stack();
