#include<iostream>
using namespace std;

void insert_element(int a[], int insert, int position)
{
    for(int i=5; i>position; i--)
    {
        a[i]=a[i-1];
    }
    a[position]=insert;
    cout<<"Displaying array element: ";
    for(int i=0; i<6; i++)
    {
       cout<<a[i]<<" ";
    }
}

int main()
{
    int a[5], insert, position;
    cout<<"Enter elements of array: ";
    for(int i=0; i<5; i++)
    {
        cin>>a[i];
    }
    cout<<"Enter inserted element and positions: ";
    cin>>insert>>position;  
    insert_element(a, insert, position);
    return 0;
}