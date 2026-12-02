#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node* next;
    Node* prev;
    Node(int val)
    {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};
class DoublyLinkedList
{
    Node* head;
public:
    DoublyLinkedList()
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
                newNode->prev = temp; 
            }
        }
        cout << "Doubly linked list created successfully!\n";
    }
    void traverseForward()
    {
        if (head == nullptr)
        {
            cout << "Doubly linked list is empty!\n";
            return;
        }
        Node* temp = head;
        cout << "Traversal (Forward): NULL <-> ";
        while (temp != nullptr)
        {
            cout << temp->data << " <-> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
    void traverseBackward()
    {
        if (head == nullptr)
        {
            cout << "Doubly linked list is empty!\n";
            return;
        }
        Node* temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        cout << "Traversal (Backward): NULL <-> ";
        while (temp != nullptr)
        {
            cout << temp->data << " <-> ";
            temp = temp->prev;
        }
        cout << "NULL\n";
    }
};
int main()
{
    DoublyLinkedList list;
    int choice;
    char c;
    do
    {
        cout << "\n--- Doubly Linked List Menu ---\n";
        cout << "1. Create Doubly Linked List\n";
        cout << "2. Traverse Forward\n";
        cout << "3. Traverse Backward\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
            case 1:
                list.create();
                break;
            case 2:
                list.traverseForward();
                break;
            case 3:
                list.traverseBackward();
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