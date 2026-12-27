#include "main.h"

// Read a number; returns false only when input has ended
bool readInput(int &x)
{
    while (!(cin >> x))
    {
        if (cin.eof())
        {
            return false;
        }

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter a valid number: ";
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return true;
}

// Read a whole line, so strings may contain spaces
bool readInput(string &x)
{
    return static_cast<bool>(getline(cin, x));
}

template <typename T>
int run()
{
    Stack<T> s;

    int option;
    T data;
    T value;

    while (1)
    {
        cout << "\n1. Push"
             << "\n2. Pop"
             << "\n3. Peep"
             << "\n4. Peek"
             << "\n5. Exit"
             << "\nEnter choice: ";

        if (!readInput(option))
        {
            return SUCCESS;
        }

        switch (option)
        {
            case 1:

                cout << "Enter data: ";
                if (!readInput(data))
                {
                    return SUCCESS;
                }

                if (s.push(data) == FAILURE)
                {
                    cout << "INFO : Push operation failed"
                         << endl;
                }
                else
                {
                    cout << "INFO : Push successful"
                         << endl;
                }

                break;

            case 2:

                if (s.pop() == STACK_EMPTY)
                {
                    cout << "INFO : Stack is empty"
                         << endl;
                }
                else
                {
                    cout << "INFO : Pop successful"
                         << endl;
                }

                break;

            case 3:

                if (s.peep() == STACK_EMPTY)
                {
                    cout << "INFO : Stack is empty"
                         << endl;
                }

                break;

            case 4:

                if (s.peek(value) == STACK_EMPTY)
                {
                    cout << "INFO : Stack is empty"
                         << endl;
                }
                else
                {
                    cout << "INFO : Peek element is "
                         << value << endl;
                }

                break;

            case 5:

                return SUCCESS;

            default:

                cout << "Enter proper choice!"
                     << endl;

                break;
        }
    }

    return SUCCESS;
}

int main()
{
    int type;

    cout << "Stack type\n1. Integer\n2. String\nEnter choice: ";

    while (readInput(type))
    {
        if (type == 1)
        {
            return run<int>();
        }

        if (type == 2)
        {
            return run<string>();
        }

        cout << "Enter 1 or 2: ";
    }

    return SUCCESS;
}
