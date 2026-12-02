#include <iostream>
using namespace std;
#define max 5
class MergeSort
{
    int a[max];
    void merge(int low, int mid, int high)
    {
        int temp[max];
        int i = low;   
        int j = mid + 1;  
        int k = low;     
        while (i <= mid && j <= high)
        {
            if (a[i] <= a[j])
            {
                temp[k++] = a[i++];
            }
            else
            {
                temp[k++] = a[j++];
            }
        }
        while (i <= mid)
        {
            temp[k++] = a[i++];
        }
        while (j <= high)
        {
            temp[k++] = a[j++];
        }
        for (int x = low; x <= high; x++)
        {
            a[x] = temp[x];
        }
    }
    void mergeSortHelper(int low, int high)
    {
        if (low < high)
        {
            int mid = low + (high - low) / 2;
            mergeSortHelper(low, mid);
            mergeSortHelper(mid + 1, high);

            // Merge the sorted halves
            merge(low, mid, high);
        }
    }
public:
    void display();
    void sortElements();
    MergeSort()
    {
        cout << "Enter " << max << " elements:\n";
        for (int i = 0; i < max; i++)
        {
            cin >> a[i];
        }
    }
};
void MergeSort::display()
{
    cout << "Elements are: ";
    for (int i = 0; i < max; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}
void MergeSort::sortElements()
{
    mergeSortHelper(0, max - 1);
    cout << "Array sorted successfully using Merge Sort!\n";
}
int main()
{
    MergeSort ms;
    int choice;
    char c;
    do
    {
        cout << "1. Display Elements\n2. Sort Elements (Merge Sort)\n";
        cin >> choice;

        switch (choice)
        {
            case 1:
                ms.display();
                break;
            case 2:
                ms.sortElements();
                ms.display(); 
            default:
                cout << "Invalid choice!\n";
        }
        cout << "Do you want to continue? Press Y or y: ";
        cin >> c;
    } 
    while (c == 'Y' || c == 'y');
    return 0;
}