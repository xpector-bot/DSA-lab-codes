#include <iostream>
#include <algorithm> 
using namespace std;
#define max 5
class binarysearch
{
    int a[max], num;
public: 
    void display(); 
    void search();
    binarysearch()
    {
        cout << "Enter " << max << " elements:\n";
        for (int i = 0; i < max; i++)
        {
            cin >> a[i];
        }
        sort(a, a + max);
        cout << "Elements sorted automatically for Binary Search.\n";
    }
};
void binarysearch::display()
{
    cout << "Sorted elements are: ";
    for (int i = 0; i < max; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}
void binarysearch::search()
{
    cout << "Enter element to search: ";
    cin >> num;
    int low = 0, high = max - 1, mid;
    bool found = false;
    int position = -1;
    while (low <= high)
    {
        mid = low + (high - low) / 2;
        if (a[mid] == num)
        {
            found = true;
            position = mid + 1;
            break;
        }
        else if (a[mid] < num)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1; 
    }
    }
    if (found)
    {
        cout << "Element found at position " << position << endl;
    }
    else
    {
        cout << "Element not found\n";
    }
}
int main()
{
    binarysearch bs;
    int choice;
    char c;
    do 
    {
        cout << "1. Display\n2. Search\n";
        cin >> choice;
        switch(choice)
        {
            case 1: 
                bs.display();
                break;
            case 2: 
                bs.search();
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