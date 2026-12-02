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
class CircularLinkedList
{
    Node* head;
public:
    CircularLinkedList()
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
                newNode->next = head; 
            }
            else
            {
                Node* temp = head;
                // Traverse to the last node
                while (temp->next != head)
                {
                    temp = temp->next;
                }
                temp->next = newNode;     
                newNode->next = head;    
            }
        }
        cout << "Circular linked list created successfully!\n";
    }
    void insertAtEnd()
    {
        int val;
        cout << "Enter the element to insert at the end: ";
        cin >> val;
        Node* newNode = new Node(val);
        if (head == nullptr)
        {
            head = newNode;
            newNode->next = head;
        }
        else
        {
            Node* temp = head;
            while (temp->next != head)
            {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->next = head;
        }
        cout << "Node inserted at the end successfully!\n";
    }
    void display()
    {
        if (head == nullptr)
        {
            cout << "Circular linked list is empty!\n";
            return;
        }

        Node* temp = head;
        cout << "Circular linked list elements: ";
        do
        {
            cout << temp->data << " -> ";
            temp = temp->next;
        } 
        while (temp != head);
        
        cout << "(HEAD)\n";
    }
};
int main()
{
    CircularLinkedList list;
    int choice;
    char c;
    do
    {
        cout << "\n--- Circular Linked List Menu ---\n";
        cout << "1. Create Circular Linked List\n";
        cout << "2. Insert at End\n";
        cout << "3. Display Circular Linked List\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
            case 1:
                list.create();
                break;
            case 2:
                list.insertAtEnd();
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