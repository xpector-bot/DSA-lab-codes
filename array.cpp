#include<iostream>
using namespace std;
int main()
{
    int arr[100];
    int size, element, position;
    cout<<"enter size of array";
    cin>>size;
    cout<<"enter"<<size<<"elements";
    for(int i=0;i<size;i++)
    {
    cin>>arr[i];
    }
    cout<<"enter element to insert";
    cin>>element;
    cout<<"enter position to insert";
    cin>>position;
    if(position < 0 || position> size)
    {
        cout<<"invalid position";
        return 1;
    }
    for(int i=size; i>position; i--)
    {
        arr[i]=arr[i-1];
    }
    arr[position]=element;
    size++;
    cout<<"\narray after insertion";
    for(int i=0; i<size; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}