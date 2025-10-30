#include<iostream>
using namespace std;
main()
{
    int n;
    cout<<"Enter the number of elements do you want to enter ?"<<endl;
    cin>>n;
    int a[n];
    int key,i,j,p=0;
    cout<<"Enter "<<n<<" Elements of array : - "<<endl;
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }//Insertion lojic
    for(i=0;i<n;i++)
    {
        j = i + 1;
        key = a[j];
        while(i>=0 && a[i]<a[j])
        {
            a[i+1] = a[i];
            j--;
        }
        a[j]=key;
        cout<<"pass #"<<(i+1)<<endl;
        for(p=0;p<n;++p)
        {
            cout<<a[p]<<" "<<endl;
        }
    }
}
