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
    void deleteByValue()
    {
        int target;
        cout << "Enter the value to delete: ";
        cin >> target;
        if (head == nullptr)
        {
            cout << "Linked list is empty!\n";
            return;
        }
        if (head->data == target)
        {
            Node* temp = head;
            head = head->next;
            delete temp;
            cout << "Node with value " << target << " deleted successfully!\n";
            return;
        }
        Node* current = head;
        Node* previous = nullptr;
        while (current != nullptr && current->data != target)
        {
            previous = current;
            current = current->next;
        }
        if (current == nullptr)
        {
            cout << "Value " << target << " not found in the linked list!\n";
        }
        else
        {
            previous->next = current->next;
            delete current;
            cout << "Node with value " << target << " deleted successfully!\n";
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
        cout << "\n--- Linked List Deletion by Value ---\n";
        cout << "1. Create Linked List\n";
        cout << "2. Delete Node by Value\n";
        cout << "3. Display Linked List\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
            case 1:
                list.create();
                break;
            case 2:
                list.deleteByValue();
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