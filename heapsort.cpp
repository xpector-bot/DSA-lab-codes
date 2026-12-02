#include <iostream>
using namespace std;
#define max 5
class HeapSort
{
    int a[max];
    void heapify(int n, int i)
    {
        int largest = i;     
        int left = 2 * i + 1; 
        int right = 2 * i + 2; 
        if (left < n && a[left] > a[largest])
            largest = left;
        if (right < n && a[right] > a[largest])
            largest = right;
        if (largest != i)
        {
            int temp = a[i];
            a[i] = a[largest];
            a[largest] = temp;
            heapify(n, largest);
        }
    }
public:
    void display();
    void sortElements();
    HeapSort()
    {
        cout << "Enter " << max << " elements:\n";
        for (int i = 0; i < max; i++)
        {
            cin >> a[i];
        }
    }
};
void HeapSort::display()
{
    cout << "Elements are: ";
    for (int i = 0; i < max; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}
void HeapSort::sortElements()
{
    for (int i = max / 2 - 1; i >= 0; i--)
        heapify(max, i);
    for (int i = max - 1; i > 0; i--)
{
        int temp = a[0];
        a[0] = a[i];
        a[i] = temp;
        heapify(i, 0);
    }
    cout << "Array sorted successfully using Heap Sort!\n";
}
int main()
{
    HeapSort hs;
    int choice;
    char c;
    do
    {
        cout << "1. Display Elements\n2. Sort Elements (Heap Sort)\n";
        cin >> choice;
        switch (choice)
        {
            case 1:
                hs.display();
                break;
            case 2:
                hs.sortElements();
                hs.display(); 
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