#include "stack.h"


// PUSH
template <typename T>
int Stack<T>::push(T data)
{
    Node *newNode = new (nothrow) Node(data);

    if (newNode == nullptr)
    {
        return FAILURE;
    }

    newNode->link = top;
    top = newNode;

    return SUCCESS;
}

// POP
template <typename T>
int Stack<T>::pop()
{
    if (top == nullptr)
    {
        return STACK_EMPTY;
    }

    Node *temp = top;

    top = top->link;

    delete temp;

    return SUCCESS;
}

// PEEK
template <typename T>
int Stack<T>::peek(T &value)
{
    if (top == nullptr)
    {
        return STACK_EMPTY;
    }

    value = top->data;

    return SUCCESS;
}

// PEEP : display all elements from top to bottom
template <typename T>
int Stack<T>::peep()
{
    if (top == nullptr)
    {
        return STACK_EMPTY;
    }

    for (Node *temp = top; temp != nullptr; temp = temp->link)
    {
        cout << temp->data << endl;
    }

    return SUCCESS;
}

// Create the code for the types this program uses
template int Stack<int>::push(int);
template int Stack<int>::pop();
template int Stack<int>::peek(int &);
template int Stack<int>::peep();
template int Stack<string>::push(string);
template int Stack<string>::pop();
template int Stack<string>::peek(string &);
template int Stack<string>::peep();
