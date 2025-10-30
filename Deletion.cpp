#include<iostream>
using namespace std;
main()
{
int item,i,j,n=6;
int count = 5;
bool flag = true;
int a[6];
for(i=0;i<6;i++)
{
cout<<"Enter array # "<<(i+1)<<endl;
cin>>a[i];
}
cout << "Enter the item to be deleted in the middle: ";
cin >> item;
for(i = 0; i < 6; i++)
{
if(a[i] == item)
{
while(flag)
{
int j = i+1;
a[i] = a[j];
count--;
cout<<count<<endl;
if(count == 0)
{
flag = false;
//break;
}
i++;
}
}
}
cout << "Array after Deleting the item  " << endl;
for(i = 0; i < 5 ; i++)
{
cout << a[i] << endl;
}
}
