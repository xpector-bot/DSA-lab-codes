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
class LinkedList
{
    Node* head;
public:
    LinkedList()
    {
        head = nullptr;
    }
    void create()
    {
        int n, val;
        cout << "Enter the number of nodes: ";
        cin >> n;
        for (int i = 0; i < n; i++)
        {
            cout << "Enter element " << i + 1 << ": ";
            cin >> val;
            Node* newNode = new Node(val);
            if (head == nullptr)
            {
                head = newNode;
            }
            else
            {
                Node* temp = head;
                while (temp->next != nullptr)
                {
                    temp = temp->next;
                }
                temp->next = newNode;
            }
        }
        cout << "Linked list created successfully!\n";
    }
    void insertAtPosition()
    {
        int pos, val;
        cout << "Enter the position where you want to insert: ";
        cin >> pos;
        cout << "Enter the element to insert: ";
        cin >> val;
        Node* newNode = new Node(val);
        if (pos == 1)
        {
            newNode->next = head;
            head = newNode;
            cout << "Node inserted at position 1 successfully!\n";
            return;
        }
        Node* temp = head;
        for (int i = 1; i < pos - 1 && temp != nullptr; i++)
        {
            temp = temp->next;
        }
        if (temp == nullptr)
        {
            cout << "Position out of range!\n";
            delete newNode; 
        }
        else
        {
            newNode->next = temp->next;
            temp->next = newNode;
            cout << "Node inserted at position " << pos << " successfully!\n";
        }
    }
    void display()
    {
        if (head == nullptr)
        {
            cout << "Linked list is empty!\n";
            return;
        }
        Node* temp = head;
        cout << "Linked list elements: ";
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
    LinkedList list;
    int choice;
    char c;
    do
    {
        cout << "\n--- Linked List Insertion at Specified Position ---\n";
        cout << "1. Create Linked List\n";
        cout << "2. Insert at Specified Position\n";
        cout << "3. Display Linked List\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
            case 1:
                list.create();
                break;
            case 2:
                list.insertAtPosition();
                break;
            case 3:
                list.display();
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