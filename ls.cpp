#include <iostream>
using namespace std;
#define max 5
class linearsearch
{
    int a[max], num;
public: 
    void display(); 
    void search();
    linearsearch()
    {
        cout << "Enter 5 elements:\n";
        for (int i = 0; i < max; i++)
        {
            cin >> a[i];
        }
    }
};
void linearsearch::display()
{
    cout << "Elements are: ";
    for (int i = 0; i < max; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}
void linearsearch::search()
{
    cout << "Enter element to search: ";
    cin >> num;
    bool found = false;
    int position = -1;
    for (int i = 0; i < max; i++)
    {
        if (a[i] == num)
        {
            found = true;
            position = i + 1; // 1-based position
            break;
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
    linearsearch ls;
    int choice;
    char c;
    do 
    {
        cout << "1. Display\n2. Search\n";
        cin >> choice;
        switch(choice)
        {
            case 1: 
                ls.display();
                break;
            case 2: 
                ls.search();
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