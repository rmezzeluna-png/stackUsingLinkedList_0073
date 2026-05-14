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
        cout << "popped value: " << top->data << endl
    }

    void peek()
}