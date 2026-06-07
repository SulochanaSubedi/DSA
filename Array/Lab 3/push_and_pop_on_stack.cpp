#include<iostream>
using namespace std;

void push_element(int stack_size, int stack[], int &current_size)
{
    int n;
    char ch;
    while(true)
    {
        cout<<"Do you want to push? ";
        cin>>ch;
        if(ch=='Y'||ch=='y')
        {
        
        if(current_size==stack_size-1)
        {
        cout<<"Sorry! Stack is completely full."<<endl;
        return;
        }
        cout<<"Push elements on stack: ";
        cin>>n;
        current_size++;
        stack[current_size]=n;
        }
        else
        {
            return;
        }
    }
}

void pop_element(int stack_size, int stack[], int &current_size)
{
    char ch;
    while(true)
    {
        cout<<"Do you want to pop? ";
        cin>>ch;
        if(ch=='Y'||ch=='y')
        {
          if(current_size==-1)
          {
            cout<<"Sorry! Stack is empty."<<endl;
            return;
          }
          current_size--;
        }
        else
        {
            return;
        }
    }
}

void display_element(int current_size, int stack[])
{
    cout<<"Elements on stack are: "<<endl;
    for(int i=current_size; i>=0; i--)
    {
        cout<<stack[i]<<endl;
    }
}

int main()
{
    int stack_size, stack[100], current_size=-1, choose;
    char ch;
    cout<<"Enter the size of stack: ";
    cin>>stack_size;
    up:
    cout<<"Choose option: "<<endl<<"1. Push"<<endl<<"2. Pop"<<endl<<"3. Display"<<endl;
    cout<<"Enter option: ";
    cin>>choose;
    switch(choose)
    {
    case 1:
    push_element(stack_size, stack, current_size);
    break;
    case 2:
    pop_element(stack_size, stack, current_size);
    break;
    case 3:
    display_element(current_size, stack);
    }
    cout<<"Do you want to rechoose option: ";
    cin>>ch;
    if(ch=='Y'||ch=='y') goto up;
    return 0;
}