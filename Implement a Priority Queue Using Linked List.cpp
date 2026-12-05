#include <iostream>
using namespace std;

struct Node
{
    int data;
    int priority;
    Node* next;
};

Node* front = NULL;

void insert(int x, int p)
{
    Node* newNode = new Node;

    newNode->data = x;
    newNode->priority = p;
    newNode->next = NULL;

    if(front == NULL || p < front->priority)
    {
        newNode->next = front;
        front = newNode;
    }
    else
    {
        Node* temp = front;

        while(temp->next != NULL &&
              temp->next->priority <= p)
        {
            temp = temp->next;
        }

        newNode->next = temp->next;
        temp->next = newNode;
    }
}

void display()
{
    Node* temp = front;

    while(temp != NULL)
    {
        cout << temp->data << "("
             << temp->priority << ") ";
        temp = temp->next;
    }
}

int main()
{
    insert(10, 3);
    insert(20, 1);
    insert(30, 2);

    cout << "Priority Queue: ";
    display();

    return 0;
}
