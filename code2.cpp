#include <iostream>
using namespace std;
int deleteElement(int arr[], int size, int pos) 
{
    if (pos < 0 || pos >= size) {
        cout << "Invalid position! Deletion failed\n";
        return size; 
    }
    for (int i = pos; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    return size - 1;
}
int main()
 {
    int arr[100] = {10, 20, 30, 40, 50}; 
    int size = 5;                         

    cout << "Original array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    int pos = 2; 
    size = deleteElement(arr, size, pos);
    cout << "Array after deletion: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}