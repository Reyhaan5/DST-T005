#include<iostream>
using namespace std;
main()
{
          int n,i,a[6],pos;
          cout<<"Enter the Original Array"<<endl;
          for(i=0;i<5;i++)
          {
              cin>>a[i];
          }
          cout<<"Enter the new value to be added to the array"<<endl;
          cin>>n;
          cout<<"Enter the Position of the Array element that you want to replace(i.e starting from 0) "<<endl;
          cin>>pos;
          for(i=5;i>pos;i--)
          {
              a[i]=a[i-1];
          }
          a[pos]=n;
          cout<<"Altered Array : - "<<endl;
          for(i=0;i<6;i++)
          {
              cout<<a[i]<<endl;
          }
}



