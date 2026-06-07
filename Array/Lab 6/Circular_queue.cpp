#include<iostream>
using namespace std;

void enqueue(int n, int &front, int &rear, int queue[])
{
  if((rear+1)%5==front)
  {
    cout<<"Circular Queue is full."<<endl;
    return;
  }
  if(front==-1)
  {
    front=0;
  }
  rear=(rear+1)%5;
  queue[rear]=n;
}

void dequeue(int &front, int &rear)
{
  if(front==-1 )
  {
    cout<<"Circular queue is empty."<<endl;
    return;
  }
  if(front==rear)
  {
    front=rear=-1;
  }
  else
  {
    front=(front+1)%5;
  }
}

int main()
{
  int front=-1, rear=-1, queue[5];
  enqueue(10, front, rear, queue);
  enqueue(20, front, rear, queue);
  enqueue(30, front, rear, queue);
  enqueue(40, front, rear, queue);
  enqueue(50, front, rear, queue);
  dequeue(front, rear);
  dequeue(front, rear);
  enqueue(60, front, rear, queue);
  /*enqueue(70, front, rear, queue);*/
  int i = front;

    while(true)
    {
        cout << queue[i] << endl;

        if(i == rear)
            break;

        i = (i + 1) % 5;
    }
  return 0;
}