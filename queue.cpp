#include <iostream>
using namespace std;
#define MAX 100 
class Queue
{
    int arr[MAX];
    int front;
    int rear;
public:
    Queue()
    {
        front = -1;
        rear = -1;
    }
    void enqueue()
    {
        if (rear == MAX - 1)
        {
            cout << "Queue Overflow! Queue is full.\n";
            return;
        }
        int val;
        cout << "Enter the element to insert: ";
        cin >> val;
        if (front == -1)
        {
            front = 0; 
        }
        rear++;
        arr[rear] = val;
        cout << "Element " << val << " inserted successfully!\n";
    }
    void dequeue()
    {
        if (front == -1 || front > rear)
        {
            cout << "Queue Underflow! Queue is empty.\n";
            return;
        }
        cout << "Deleted element: " << arr[front] << "\n";
        front++;
        if (front > rear)
        {
            front = -1;
            rear = -1;
        }
    }
    void display()
    {
        if (front == -1 || front > rear)
        {
            cout << "Queue is empty!\n";
            return;
        }
        cout << "Queue elements (Front to Rear): ";
        for (int i = front; i <= rear; i++)
        {
            cout << arr[i] << " <- ";
        }
        cout << "REAR\n";
    }
};
int main()
{
    Queue q;
    int choice;
    char c;
    do
    {
        cout << "\n--- Queue Implementation Using Array ---\n";
        cout << "1. Enqueue (Insert)\n";
        cout << "2. Dequeue (Delete)\n";
        cout << "3. Display Queue\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
            case 1:
                q.enqueue();
                break;
            case 2:
                q.dequeue();
                break;
            case 3:
                q.display();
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