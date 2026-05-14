#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node()
    {
        next = NULL;
    }
};

//stack class
class stack
{
private:
    Node *top;

public: 
    stack()
    {
        top = NULL;
    }
    int push(int value)
    {
        Node *newNode = new Node ();
        newNode->data = value;
        newNode->next = top;
        top = newNode;
        cout << "push value: " << value << endl;
        return value;
    }

    void pop()
    {
        if (isEmpty())
        {
            cout << "stack is empty." << endl;
        }

        Node *temp = top;
        top = top->next;
        cout << "popped value: " << top->data << endl;
    }

    void peek()
    {
        if (top == NULL)
        {
            cout << "list is empty." << endl;
        }
        else
        {
            Node *current = top;
            while (current != NULL)
        
            {
                 cout << current->data << " " << endl;
                current = current->next;
            }
            cout << endl;
        }
    }
    bool isEmpty()
    {
        return top == NULL;
    }
};

int main()
{
    stack stack;

    int choicce = 0;
    int value;

    while (choice != 5)
    {

        cout << "1.push\n";
        cout << "2.pop\n";
        cout << "3.peek\n";
        cout << "4.exit\n";
        cout << "enter your choice\n";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "enter the value to push: ";
            cin >> value;
            stack.push(value);
            break;
        case2:
            if (!stack.isEmpty())
            {
                stack.pop();
            }
            else
            {
                cout << "stack is empty. cannot pop." << endl;
            }
            break;
        case 3:
            if (!stack.isEmpty())
            {
                stack.peek();
            }
            else
            {
                cout << "stacck is empty. no top value." << endl;
            }
            break;
        case 4:
            cout << "exiting program." << endl;
            break;
        default:
            cout << "invalid choice. try again." << endl;
            break;
        }
        cout << endl;
    }
    return 0;
};