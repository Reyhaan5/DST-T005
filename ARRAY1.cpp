#include<iostream>
using namespace std;
main()
{
int a[3],b[3],c[3],i,j;
cout<<"Enter 1st array"<<endl;
for(i=0;i<3;i++)
{
cin>>a[i];
}
cout<<"ADD"<<endl;
for(i=0;i<3;i++)
{
a[i]=a[i]+2;
}
cout<<"SUM ->"<<endl;
cout<<"Enter 1st array"<<endl;
for(i=0;i<3;i++)
{
cout<<a[i];
}
}
