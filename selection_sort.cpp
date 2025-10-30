#include<iostream>
using namespace std;

void sort(int &a,int &b){
    int temp = a;
    a = b;
    b = temp;
}
int main()
{
    int count=1,p,i,n,j;
    cout<<"Enter the Original Size of the Array : - "<<endl;
    cin>>n;
    int a[n];
    for(i=0;i<n;i++)
    {
        cout<<"Enter the Element #"<<(i+1)<<endl;
        cin>>a[i];
    }
    int min=0;
    for(i=0;i<n-1;i++)
    {
        min=i;
        for(j=i+1;j<n;j++)
        {
            if(a[min]>a[j])
            {
                min = j;
            }

        }
        if(min != i || min == j)
        {
            sort(a[i],a[min]);//array pass a[]
            cout<<"pass"<<count<<" :- "<<endl;
            for(p=0;p<n;p++)
            {
                cout<<a[p]<<endl;
            }
            count++;
        }
    }
}

