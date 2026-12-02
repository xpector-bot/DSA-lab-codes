#include <iostream>
using namespace std;
#define max 5
class SelectionSort
{
    int a[max];
public:
    void display();
    void sortElements();
    SelectionSort()
    {
        cout << "Enter " << max << " elements:\n";
        for (int i = 0; i < max; i++)
        {
            cin >> a[i];
        }
    }
};
void SelectionSort::display()
{
    cout << "Elements are: ";
    for (int i = 0; i < max; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}
void SelectionSort::sortElements()
{
    for (int i = 0; i < max - 1; i++)
    {
        int minIndex = i;
        for (int j = i + 1; j < max; j++)
        {
            if (a[j] < a[minIndex])
            {
                minIndex = j;
            }
        }
        if (minIndex != i)
        {
            int temp = a[i];
            a[i] = a[minIndex];
            a[minIndex] = temp;
        }
    }
    cout << "Array sorted successfully using Selection Sort!\n";
}
int main()
{
    SelectionSort ss;
    int choice;
    char c;
    do
    {
        cout << "1. Display Elements\n2. Sort Elements (Selection Sort)\n";
        cin >> choice;
        switch (choice)
        {
            case 1:
                ss.display();
                break;
            case 2:
                ss.sortElements();
                ss.display(); 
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