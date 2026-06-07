#include<iostream>
#include<cstring>
using namespace std;

int precedence(char x)
{
  if(x=='^')
  {
   return 3;
  }
  else if(x=='*' || x=='/')
  {
    return 2;
  }
  else
  {
    return 1;
  } 
}  

int check_precedence(char a, char b)
{
  return precedence(a)>precedence(b);
}

void push_element(char str, int &current_size, char stack[])
{
 (current_size)++;
 stack[current_size]=str;
}

char pop_element(int &current_size, char stack[])
{
  char value=stack[current_size];
  (current_size)--;
  return value;
}

int main()
{
    int current_size=-1;
    char stack[20];
    char str[20];
    cout<<"Enter infix expression: ";
    cin>>str;
    int len=strlen(str);
    for(int i=0; i<len; i++)
    {
        if(str[i]!='+' && str[i]!='-' && str[i]!='*' && str[i]!='/' && str[i]!='^' && str[i]!='(' && str[i]!=')')
            {
                cout<<str[i];
                continue;
            }
        else if(str[i]=='+' || str[i]=='-' || str[i]=='*' || str[i]=='/' || str[i]=='^') 
        {
            while(current_size!=-1 && stack[current_size]!='(' && check_precedence(str[i], stack[current_size])==0)
            {
                cout<<pop_element(current_size, stack);
            }
            push_element(str[i], current_size, stack);
        } 
        else if(str[i]=='(') 
        {
          push_element(str[i], current_size, stack);
        }
        else if(str[i]==')')
        {
                while(stack[current_size]!='(')
                {
                    cout<<pop_element(current_size, stack);
                    
                }
                if(stack[current_size]=='(')
                pop_element(current_size, stack);
        }
    }
    while(current_size!=-1)
    {
    cout<<pop_element(current_size, stack);
    }
    return 0;
}