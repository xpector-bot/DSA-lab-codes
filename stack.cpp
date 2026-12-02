#include<iostream>
#include<conio.h>
#define max 100
using namespace std;
class nstack
{
    private : int a[max],top,e;
    public: void push();
    void pop(); void display();
    nstack()
    {
        top = -1;
    }
};
void nstack::push()
{
    if(top==max-1)
    {
        cout<<"stack overflow";
    }
    else 
    {
        cout<<"enter element to push";
        cin>>e;
        top = top +1;
        a[top]=e;
    }
}
void nstack:: pop()
{
    if ( top ==-1)
    {
        cout<<"stack underflows";
    }
    else {
        int d;
        d=a[top];
        top = top-1;
    cout<<"removed"<<d;
}
}
void nstack::display()
{
    if(top == -1)
    {
        cout<<"stack is empty";
    }
    else 
    {
        for( int i=top; i>=0; i--)
        {
            cout<<a[i];

        }
    }
}
int main()
{
    nstack s;
    int choice;
    char c;
    do 
    {
        cout<< " 1.push 2.pop 3.display/n";
        cin>>choice;
        switch(choice)
        {
            case 1: s.push();
            break;
            case 2: s.pop();
            break;
            case 3: s.display();
            break;
        }
        cout<< "do you want to continue? press Y or y";
        c=getch();
    }
 while ( c=='Y' || c=='y');
 getch();
}   

