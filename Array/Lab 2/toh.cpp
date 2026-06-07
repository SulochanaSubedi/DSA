#include<iostream>
using namespace std;

void tower_of_hanoi(int n, char source, char auxiliary, char destination)
{
    if(n==1)
    {
      cout<<"Move disk "<<n<<" from "<<source<<" to "<<destination<<endl;
      return;
    }
    
    tower_of_hanoi(n-1, source, destination, auxiliary);
    cout<<"Move disk "<<n<<" from "<<source<<" to "<<destination<<endl;

    tower_of_hanoi(n-1, auxiliary, source, destination);
    return;
}

int main()
{
    int n;
    char source, auxiliary, destination;
    cout<<"Enter number of disks: ";
    cin>>n;
    cout<<"Enter source, auxiliary and destination stand's name: ";
    cin>>source>>auxiliary>>destination;
    tower_of_hanoi(n, source, auxiliary, destination);
    return 0;
}