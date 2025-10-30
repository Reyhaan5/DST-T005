#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node *next;
};
main()
{
    int n,size, i ;
    cout<<"Enter How many Elements do you want to enter in the LINKED LIST"<<endl;
    cin>>size;
    n = size;
    Node *start = nullptr;
    Node *link = nullptr;
    cout<<"Enter the first Element"<<endl;
    Node* firstNode = new Node();
    cin>> firstNode->data;
    for(i=1;i<size;i++)
    {
        Node* newNode = new Node();
        cin>> newNode->data;
    }

    if(start == nullptr)
    {
        start = firstNode;
    }

}
