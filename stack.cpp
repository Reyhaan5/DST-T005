#include<iostream>
#define  SIZE 3
using namespace std;
int top = 0;
int a[SIZE];

void PUSH(int x[],int val);
int POP();
void PEEK();
void display();
main()
{
    /*for(i=0;i<SIZE;i++)
    {
       cout<<"Enter Element #"<<(i+1)<<endl;
       cin>>a[i];
    }*/
    int choice,valuei;
    do{
        cout<<"****MENU****"<<endl;
        cout<<"1.PUSH"<<endl;
        cout<<"2.POP"<<endl;
        cout<<"3.Peek"<<endl;
        cout<<"4.Display Stack"<<endl;
        cout<<"Enter your choice from the menu"<<endl;
        cin>>choice;
        switch(choice)
        {
        case 1:
            cout<<"Enter Element do you want to push"<<endl;
            cin>>value;
            PUSH(a,value);
            break;
        case 2:
            POP();
            break;
        case 3:
            PEEK();
            break;
        case 4:
            display();
            break;
        default:
            cout<<"Invalid Input"<<endl;
            break;
        }
        /*for(i=0;i<=top;i++)
        {
            cout<<a[i]<<endl;
        }*/
    }while(choice>0 && choice <5);

}

void PUSH(int x[],int val)
{
    if(top == SIZE)
    {
        cout<<"Stack Overflow !!!"<<endl;
    }
    else
    {
        x[top] = val;
        cout<<"Successfully pushed "<<x[top]<<" on to the stack"<<endl;
        top++;
    }
}
int POP()
{
  if(top==0)
  {
      cout<<"Stack  Underflow!!! "<<endl;
  }
  else
  {
      top--;
      cout<<"Poped "<<a[top]<<" from the stack"<<endl;
  }
  return a[top];
}
void PEEK()
{
    if(top==0)
  {
      cout<<"Stack is Empty!!! "<<endl;
  }
  else
  {
      cout<<"Top element is : - "<<a[top-1]<<endl;
  }
}
void display()
{
    int i;
    cout<<"Stack Display"<<endl;
    for(i=top-1;i>=0;i--)
    {
        cout<<a[i]<<endl;
    }
}
