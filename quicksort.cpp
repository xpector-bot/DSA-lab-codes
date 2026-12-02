#include <iostream>
using namespace std;
#define max 5
class QuickSort
{
    int a[max];
    int partition(int low, int high)
    {
        int pivot = a[high]; 
        int i = (low - 1);   
        for (int j = low; j <= high - 1; j++)
        {
            if (a[j] < pivot)
            {
                i++;
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
        int temp = a[i + 1];
        a[i + 1] = a[high];
        a[high] = temp;
        return (i + 1);
    }
    void quickSortHelper(int low, int high)
    {
        if (low < high)
        {
            int pi = partition(low, high);
            quickSortHelper(low, pi - 1);
            quickSortHelper(pi + 1, high);
        }
    }
public:
    void display();
    void sortElements();
    QuickSort()
    {
        cout << "Enter " << max << " elements:\n";
        for (int i = 0; i < max; i++)
        {
            cin >> a[i];
        }
    }
};
void QuickSort::display()
{
    cout << "Elements are: ";
    for (int i = 0; i < max; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}
void QuickSort::sortElements()
{
    quickSortHelper(0, max - 1);
    cout << "Array sorted successfully using Quick Sort!\n";
}
int main()
{
    QuickSort qs;
    int choice;
    char c;
    do
    {
        cout << "1. Display Elements\n2. Sort Elements (Quick Sort)\n";
        cin >> choice;
        switch (choice)
        {
            case 1:
                qs.display();
                break;
            case 2:
                qs.sortElements();
                qs.display(); // Automatically shows the sorted array right after sorting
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