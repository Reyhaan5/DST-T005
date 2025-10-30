#include<iostream>
using namespace std;
main()
{
    int n;
    cout<<"Enter the No of Elements do you want to enter : - "<<endl;
    cin>>n;
    int a[n],i,j,key;

    cout<<"Enter Array Elements : - "<<endl;
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }//Now Implementing Insertion Sort
    for(i=1;i<n;++i)
    {
        j=i-1;
        key = a[i];
        while(j>=0 && a[j]>key)
        {
            a[j+1] = a[j];
            j = j - 1;
        }
        a[j+1] = key;
    }
    cout<<"Ascending Order: - "<<endl;
    for(i=0;i<n;++i)
    {
    cout<<"Element #"<<(i+1)<<" is "<<a[i]<<endl;
    }

}

