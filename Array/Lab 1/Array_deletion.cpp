#include<iostream>
using namespace std;

void delete_element(int a[], int position)
{
    for(int i=position; i<4; i++)
    {
        a[i]=a[i+1];
    }
    cout<<"Displaying array element: ";
    for(int i=0; i<4; i++)
    {
       cout<<a[i]<<" ";
    }
}

int main()
{
    int a[5], position;
    cout<<"Enter elements of array: ";
    for(int i=0; i<5; i++)
    {
        cin>>a[i];
    }
    cout<<"Enter position whose element is to be deleted: ";
    cin>>position;  
    delete_element(a, position);
    return 0;
}