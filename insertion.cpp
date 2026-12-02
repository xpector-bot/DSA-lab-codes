#include <iostream>
using namespace std;
#define max 5
class InsertionSort
{
    int a[max];
public:
    void display();
    void sortElements();
    InsertionSort()
    {
        cout << "Enter " << max << " elements:\n";
        for (int i = 0; i < max; i++)
        {
            cin >> a[i];
        }
    }
};
void InsertionSort::display()
{
    cout << "Elements are: ";
    for (int i = 0; i < max; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}
void InsertionSort::sortElements()
{
    for (int i = 1; i < max; i++)
    {
        int key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];
            j = j - 1;
        }
        a[j + 1] = key;
    }
    cout << "Array sorted successfully using Insertion Sort!\n";
}
int main()
{
    InsertionSort is;
    int choice;
    char c;
    do
    {
        cout << "1. Display Elements\n2. Sort Elements (Insertion Sort)\n";
        cin >> choice;
        switch (choice)
        {
            case 1:
                is.display();
                break;
            case 2:
                is.sortElements();
                is.display();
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