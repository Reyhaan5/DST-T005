#include<iostream>
using namespace std;
main()
{
    int n;
    cout<<"Enter the No of Elements do you want to enter : - "<<endl;
    cin>>n;
    int a[n],i,j,temp;;
    cout<<"Enter Array Elements : - "<<endl;
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }
    cout<<"Now sorting in ascending order: - "<<endl;//using Bubble Sort also known as Interchange sort
    for(i=0;i<n;i++)                                //and Sink Sort
    {
        for(j=i+1;j<n;j++)
        {
            if(a[i]>a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
            else
            {
                continue;//else not necessary
            }
        }
    }
    int choice;
    cout<<"Do you want \n1.Ascending Order \n2.Descending order "<<endl;
    cin>>choice;
    switch(choice)
    {
    case 1:
        {
            cout<<"Ascending Order: - "<<endl;
            for(i=0;i<n;i++)
            {
                cout<<"Element #"<<(i+1)<<" is "<<a[i]<<endl;
            }
            break;
        }
    case 2:
        {
            int ct=1;
            cout<<"Descending Order: - "<<endl;
            for(i=(n-1);i>=0;i--)
            {
                cout<<"Element #"<<(ct)<<" is "<<a[i]<<endl;
                ct++;
            }
            break;
        }
    }

}
