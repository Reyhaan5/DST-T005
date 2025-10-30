#include<iostream>
using namespace std;
main()
{
int item,i,j,n=5;
int  a[6];
for(i=0;i<5;i++)
{
cout<<"Enter array # "<<(i+1)<<endl;
cin>>a[i];
}
cout << "Enter the item to be inserted in the middle: ";
cin >> item;
a[n] = item;
for(i = 1; i < n + 1; i++)
{
int key = a[i];
j = i - 1;

while(j >= 0 && a[j] > key)
{
a[j + 1] = a[j];
  j--;
}
a[j + 1] = key;
}
cout << "Array after inserting the item and sorting: " << endl;
for(i = 0; i < n + 1; i++)
{
cout << a[i] << endl;
}
}
