#include<iostream>
using namespace std;
main()
{
int n,i;
cout<<"Enter the Initial Size of the Array : - "<<endl;
cin>>n;
int a[n],choice;
for(i=0;i<n;i++)
{
cout<<"Enter Element #"<<(i+1)<<endl;
cin>>a[i];
}

do{
cout<<"1.Insertion"<<endl;
cout<<"2.Deletion"<<endl;
cout<<"3.Exit"<<endl;

cout<<"What Operation do you want to do "<<endl;
cin>>choice;
switch(choice)
{
case 1:{
        cout<<"****INSERTION*****"<<endl;
        int item,pos;
        cout<<"Enter the new value to be added to the array"<<endl;
        cin>>item;
        cout<<"Enter the Position of the Array element that you want to replace(i.e starting from 0) "<<endl;
        cin>>pos;
        for(i=n;i>pos;i--)
        {
            a[i]=a[i-1];
        }
        a[pos]=item;
        cout<<"Altered Array : - "<<endl;
        for(i=0;i<n+1;i++)
        {
            cout<<a[i]<<endl;
        }
        break;
}
case 2:{
        cout<<"****DELETION*****"<<endl;
        int item,count=n-1;
        bool flag = true;
        cout<<"Enter the value to be deleted from the array"<<endl;
        cin>>item;
        for(i=0;i<n;i++)
        {
            if(a[i]==item)
            {
                while(flag)
                {
                    int j=i+1;
                    a[i]=a[j];
                    count--;
                    (count == 0) ? void(flag =false):void(cout<<" ");
                    i++;
                }
            }
        }
        cout<<"Altered Array : - "<<endl;
        for(i=0;i<(n-1);i++)
        {
            cout<<a[i]<<endl;
        }
        break;
}
case 3:{
        cout<<"EXITING..."<<endl;
        choice = 5;
        break;
}
}
}
while(choice >0 && choice < 4);
}
