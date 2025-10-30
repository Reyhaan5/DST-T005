#include<iostream>
using namespace std;
main()
{
int a[5],b[5],c[10],i,j;
cout<<"Enter 1st array"<<endl;
for(i=0;i<5;i++)
{
cin>>a[i];
}
cout<<"Enter 2nd array"<<endl;
for(i=0;i<5;i++)
{
cin>>b[i];
}
cout<<"of the  2 Arrays"<<endl;
for(i=0;i<5;i++)
{
c[i]=a[i];
}
for(i=0;i<5;i++)
{
for(j=i+5;j<10;j++)
{
c[j]=b[i];
}
}
for(i=0;i<10;i++)
{
cout<<c[i]<<endl;
}
}
