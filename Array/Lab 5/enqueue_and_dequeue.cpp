#include<iostream>
using namespace std;

void enqueue(int n, int &front, int &rear, int a[], int size)
{
  if(rear==size-1)
  {
    cout<<"Queue is full."<<endl;
    return;
  }
  if(front==-1)
  {
    front=0;
  }
  rear++;
  a[rear]=n;
}

void dequeue(int &front, int &rear, int a[])
{
  if(rear==-1 && front==-1)
  {
    cout<<"Queue is empty."<<endl;
    return;
  }
  if(front==rear)
  {
    front=rear=-1;
  }
  else
  {
    front++;
  }
}

int main()
{
  int size=7, front=-1, rear=-1, a[size];
  enqueue(3, front, rear, a, size);
  enqueue(9, front, rear, a, size);
  enqueue(8, front, rear, a, size);
  enqueue(6, front, rear, a, size);
  dequeue(front, rear, a);
  dequeue(front, rear, a);
  dequeue(front, rear, a);
  dequeue(front, rear, a);
  if(front==-1 && rear==-1)
  {
    cout<<"Queue is empty.";
  }
  else
  {
  for(int i=front; i<=rear; i++)
  {
    cout<<a[i]<<endl;
  }
  }
  return 0;
}