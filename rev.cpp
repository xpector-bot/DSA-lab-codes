#include <iostream>
using namespace std;
#define max 5
class ArrayReverser
{
    int a[max];
public:
    void display();
    void reverseElements();
    ArrayReverser()
    {
        cout << "Enter " << max << " elements:";
        for (int i = 0; i < max; i++)
        {
            cin >> a[i];
        }
    }
};
void ArrayReverser::display()
{
    cout << "Elements are: ";
    for (int i = 0; i < max; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}
void ArrayReverser::reverseElements()
{
    int start = 0;
    int end = max - 1;
    while (start < end)
    {
        int temp = a[start];
        a[start] = a[end];
        a[end] = temp;

        start++;
        end--;
    }
    cout << "Array has been reversed successfully!\n";
}
int main()
{
    ArrayReverser ar;
    int choice;
    char c;
    do
    {
        cout << "1. Display Elements\n2. Reverse Elements\n";
        cin >> choice;
        switch (choice)
        {
            case 1:
                ar.display();
                break;
            case 2:
                ar.reverseElements();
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