#include <iostream>
#include <algorithm> 
using namespace std;
#define SIZE 5 
class ArrayMerger
{
    int a[SIZE], b[SIZE], c[SIZE * 2]; 
public:
    void display();
    void mergeArrays();
    ArrayMerger()
    {
        cout << "Enter " << SIZE << " elements for the first array:\n";
        for (int i = 0; i < SIZE; i++)
        {
            cin >> a[i];
        }
        sort(a, a + SIZE); 
        cout << "Enter " << SIZE << " elements for the second array:\n";
        for (int i = 0; i < SIZE; i++)
        {
            cin >> b[i];
        }
        sort(b, b + SIZE); 
        cout << "Both arrays entered and sorted successfully!\n";
    }
};
void ArrayMerger::display()
{
    cout << "First array: ";
    for (int i = 0; i < SIZE; i++) 
    {
        cout << a[i] << " ";
    }
    cout << "\nSecond array: ";
    for (int i = 0; i < SIZE; i++) 
    {
        cout << b[i] << " ";
    }
    cout << endl;
}
void ArrayMerger::mergeArrays()
{
    int i = 0; 
    int j = 0; 
    int k = 0; 
    while (i < SIZE && j < SIZE)
    {
        if (a[i] < b[j])
        {
            c[k++] = a[i++];
        }
        else
        {
            c[k++] = b[j++];
        }
    }
    while (i < SIZE)
    {
        c[k++] = a[i++];
    }
    while (j < SIZE)
    {
        c[k++] = b[j++];
    }
    cout << "Merged sorted array: ";
    for (int x = 0; x < SIZE * 2; x++)
    {
        cout << c[x] << " ";
    }
    cout << endl;
}
int main()
{
    ArrayMerger am;
    int choice;
    char ch;
    do
    {
        cout << "1. Display Original Arrays\n2. Merge Arrays\n";
        cin >> choice;
        switch (choice)
        {
            case 1:
                am.display();
                break;
            case 2:
                am.mergeArrays();
                break;
            default:
                cout << "Invalid choice!\n";
        }
        cout << "Do you want to continue? Press Y or y: ";
        cin >> ch;
    } 
    while (ch == 'Y' || ch == 'y');
    return 0;
}