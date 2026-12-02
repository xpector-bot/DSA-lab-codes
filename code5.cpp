#include <iostream>
using namespace std;
#define max 5
class MinMaxFinder
{
    int a[max];
public:
    void display();
    void findMinMax();
    MinMaxFinder()
    {
        cout << "Enter " << max << " elements:";
        for (int i = 0; i < max; i++)
        {
            cin >> a[i];
        }
    }
};
void MinMaxFinder::display()
{
    cout << "Elements are: ";
    for (int i = 0; i < max; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}
void MinMaxFinder::findMinMax()
{
    int smallest = a[0];
    int largest = a[0];
    for (int i = 1; i < max; i++)
    {
        if (a[i] < smallest)
        {
            smallest = a[i];
        }
        if (a[i] > largest)
        {
            largest = a[i];
        }
    }
    cout << "The smallest element is: " << smallest << endl;
    cout << "The largest element is: " << largest << endl;
}
int main()
{
    MinMaxFinder obj;
    int choice;
    char c;
    do
    {
        cout << "1. Display Elements\n2. Find Smallest and Largest\n";
        cin >> choice;
        switch (choice)
        {
            case 1:
                obj.display();
                break;
            case 2:
                obj.findMinMax();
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