#include<iostream>
#define  SIZE 5
using namespace std;

int a[SIZE];
int front = -1;
int rear = -1;
int n=SIZE-1;
void QINSERT(int a[],int item);
int QDELETE(int a[]);
bool IsEmpty();
bool IsFull();
main()
{

    int choice,value,i;
    do{
        cout<<"****MENU****"<<endl;
        cout<<"1.ENQUEUE"<<endl;
        cout<<"2.DEQUEUE"<<endl;
        cout<<"Enter your choice from the menu"<<endl;
        cin>>choice;
        switch(choice)
        {
        case 1:
            cout<<"Enter Element do you want to insert in the QUEUE"<<endl;
            cin>>value;
            QINSERT(a,value);
            break;
        case 2:
            value = QDELETE(a);
            cout<<"Element Deleted from the QUEUE"<<value<<endl;
            break;
        default:
            cout<<"Invalid Input"<<endl;
            break;
        }

    }while(choice == 1 || choice == 2);

}

void QINSERT(int q[],int item)
{
    if(IsFull())
    {
        cout<<"OVERFLOW !!!"<<endl;
        return;
    }
    if (front == -1)
    {
        front = rear = 0;
    }
    else if(rear == n)
    {
        rear = 0;
    }
    else
    {
        rear = rear + 1;
    }
    q[rear] = item;

}
int QDELETE(int q[])
{
    if (IsEmpty())
    {
        cout<<"UNDERFLOW !!!"<<endl;
        return -1;
    }
    int item = q[front];
    if(front == rear)
    {
       front = -1;
       rear = -1;
    }

    else if(front == n)
    {
        front = 0;
    }
    else
    {
        front = front + 1;
    }
    return item;

}
bool IsEmpty()
{
    if(front == -1 && rear == -1)//no element present
        return true;
    else
        return false;
}
bool IsFull()
{
    if((front == 0 && rear == n )|| front == rear + 1)
        return true;
    else
        return false;
}

