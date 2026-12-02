#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
#define SIZE 5000 
class SortComparison
{
    int arr[SIZE];
public:
    SortComparison()
    {
        for (int i = 0; i < SIZE; i++)
        {
            arr[i] = rand() % 10000;
        }
    }
    void compareTimes()
    {
        int a[SIZE];
        for (int i = 0; i < SIZE; i++) a[i] = arr[i]; 
        clock_t start = clock();
        for (int i = 0; i < SIZE - 1; i++)
        {
            for (int j = 0; j < SIZE - 1 - i; j++)
            {
                if (a[j] > a[j + 1])
                {
                    int temp = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = temp;
                }
            }
        }
        clock_t end = clock();
        double bubbleTime = double(end - start) / CLOCKS_PER_SEC * 1000;
        cout << "Bubble Sort Time:    " << bubbleTime << " ms\n";
        for (int i = 0; i < SIZE; i++) a[i] = arr[i]; 
        start = clock();
        for (int i = 0; i < SIZE - 1; i++)
        {
            int minIndex = i;
            for (int j = i + 1; j < SIZE; j++)
            {
                if (a[j] < a[minIndex]) minIndex = j;
            }
            int temp = a[i];
            a[i] = a[minIndex];
            a[minIndex] = temp;
        }
        end = clock();
        double selectionTime = double(end - start) / CLOCKS_PER_SEC * 1000;
        cout << "Selection Sort Time: " << selectionTime << " ms\n";
        for (int i = 0; i < SIZE; i++) a[i] = arr[i]; 
        start = clock();
        for (int i = 1; i < SIZE; i++)
        {
            int key = a[i];
            int j = i - 1;
            while (j >= 0 && a[j] > key)
            {
                a[j + 1] = a[j];
                j--;
            }
            a[j + 1] = key;
        }
        end = clock();
        double insertionTime = double(end - start) / CLOCKS_PER_SEC * 1000;
        cout << "Insertion Sort Time: " << insertionTime << " ms\n";
    }
};
int main()
{
    SortComparison obj;
    cout << "Comparing sorting times for " << SIZE << " elements...\n\n";
    obj.compareTimes();
    return 0;
}