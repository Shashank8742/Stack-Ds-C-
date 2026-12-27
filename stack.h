
#ifndef STACK_H
#define STACK_H

#include <iostream>
#include <string>
#include <new>
using namespace std;

#define SUCCESS          0
#define FAILURE         -1
#define STACK_EMPTY     -1

template <typename T>
class Stack
{
    private:

        class Node
        {
            public:
                T data;
                Node *link;

                Node(T value)
                {
                    data = value;
                    link = nullptr;
                }
        };

        Node *top;

    public:

        Stack();

        ~Stack();

        // Copying would make two stacks delete the same nodes
        Stack(const Stack &) = delete;
        Stack &operator=(const Stack &) = delete;

        int push(T data);

        int pop();

        int peek(T &value);

        int peep();
};

#endif
