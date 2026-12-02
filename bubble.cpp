#include<iostream>
using namespace std;
class bubblesort
{
    private: int a[100],max;
    public: void sort();void display();
    bubblesort()
    {
        cout<<"enter the total no. of elements:";
        cin>>max;
        cout<<"enter the elements:";
        for(int i=0; i<max; i++)
        {
        cin>>a[i];
        }
    }
};
void bubblesort:: sort()
{
    for(int i=0; i<max-1; i++)
    {
        for(int j=0; j<max-1-i; j++)
        {
            if(a[j]>a[j+1])
            {
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
}
void bubblesort:: display()
{
    cout<<"elements are:";
    for(int i=0; i<max; i++)
    {
     cout<<a[i]<<"";   
    }
    cout<<endl;
}
int main()
{
    bubblesort b;
    b.sort();
    b.display();
    return 0;
}