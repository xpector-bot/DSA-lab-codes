#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node* next;
    Node(int val)
    {
        data = val;
        next = nullptr;
    }
};
class Stack
{
    Node* top;
public:
    Stack()
    {
        top = nullptr;
    }
    void push()
    {
        int val;
        cout << "Enter the element to push: ";
        cin >> val;
        Node* newNode = new Node(val);
        newNode->next = top;
        top = newNode;
        cout << "Element " << val << " pushed to stack successfully!\n";
    }
    void pop()
    {
        if (top == nullptr)
        {
            cout << "Stack Underflow! Stack is empty.\n";
            return;
        }
        Node* temp = top;
        top = top->next;
        cout << "Popped element: " << temp->data << "\n";
        delete temp;
    }
    void peek()
    {
        if (top == nullptr)
        {
            cout << "Stack is empty!\n";
            return;
        }
        cout << "Top element is: " << top->data << "\n";
    }
    void display()
    {
        if (top == nullptr)
        {
            cout << "Stack is empty!\n";
            return;
        }
        Node* temp = top;
        cout << "Stack elements (Top to Bottom): ";
        while (temp != nullptr)
        {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};
int main()
{
    Stack s;
    int choice;
    char c;
    do
    {
        cout << "\n--- Stack Implementation Using Linked List ---\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek (Top Element)\n";
        cout << "4. Display Stack\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
            case 1:
                s.push();
                break;
            case 2:
                s.pop();
                break;
            case 3:
                s.peek();
                break;
            case 4:
                s.display();
                break;
            default:
                cout << "Invalid choice!\n";
        }
        cout << "Do you want to continue? Press Y or y: ";
        cin >> c;
    } 
    while (c == 'Y' || c == 'y');
    return 0;
}