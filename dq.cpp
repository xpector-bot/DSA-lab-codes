#include <iostream>
using namespace std;
#define MAX 100 
class Deque
{
    int arr[MAX];
    int front;
    int rear;
public:
    Deque()
    {
        front = -1;
        rear = -1;
    }
    bool isFull()
    {
        return ((front == 0 && rear == MAX - 1) || (front == rear + 1));
    }
    bool isEmpty()
    {
        return (front == -1);
    }
    void insertFront()
    {
        if (isFull())
        {
            cout << "Deque Overflow! Queue is full.\n";
            return;
        }
        int val;
        cout << "Enter the element to insert at front: ";
        cin >> val;
        if (isEmpty())
        {
            front = 0;
            rear = 0;
        }
        else if (front == 0)
        {
            front = MAX - 1; 
        }
        else
        {
            front--;
        }
        arr[front] = val;
        cout << "Element " << val << " inserted at front successfully!\n";
    }
    void insertRear()
    {
        if (isFull())
        {
            cout << "Deque Overflow! Queue is full.\n";
            return;
        }
        int val;
        cout << "Enter the element to insert at rear: ";
        cin >> val;
        if (isEmpty())
        {
            front = 0;
            rear = 0;
        }
        else if (rear == MAX - 1)
        {
            rear = 0; 
        }
        else
        {
            rear++;
        }
        arr[rear] = val;
        cout << "Element " << val << " inserted at rear successfully!\n";
    }
    void deleteFront()
    {
        if (isEmpty())
        {
            cout << "Deque Underflow! Queue is empty.\n";
            return;
        }
        cout << "Deleted element from front: " << arr[front] << "\n";
        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else if (front == MAX - 1)
        {
            front = 0;
        }
        else
        {
            front++;
        }
    }
    void deleteRear()
    {
        if (isEmpty())
        {
            cout << "Deque Underflow! Queue is empty.\n";
            return;
        }
        cout << "Deleted element from rear: " << arr[rear] << "\n";
        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else if (rear == 0)
        {
            rear = MAX - 1;
        }
        else
        {
            rear--;
        }
    }
    void display()
    {
        if (isEmpty())
        {
            cout << "Deque is empty!\n";
            return;
        }
        cout << "Deque elements (Front to Rear): ";
        int i = front;
        while (true)
        {
            cout << arr[i] << " ";
            if (i == rear)
                break;
            i = (i + 1) % MAX;
        }
        cout << "\n";
    }
};
int main()
{
    Deque dq;
    int choice;
    char c;
    do
    {
        cout << "\n--- Double-Ended Queue (Deque) Menu ---\n";
        cout << "1. Insert at Front\n";
        cout << "2. Insert at Rear\n";
        cout << "3. Delete from Front\n";
        cout << "4. Delete from Rear\n";
        cout << "5. Display Deque\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
            case 1:
                dq.insertFront();
                break;
            case 2:
                dq.insertRear();
                break;
            case 3:
                dq.deleteFront();
                break;
            case 4:
                dq.deleteRear();
                break;
            case 5:
                dq.display();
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