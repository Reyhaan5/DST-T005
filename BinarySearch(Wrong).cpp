#include <iostream>
using namespace std;

int main() {
    int item,i,mid,n,beg,end,loc;

    bool found = false;
    cout<<"Enter the Number of Elements do you want to enter "<<endl;
    cin>>n;
    int a[n];
    for(i=0;i<n;i++)
    {
        cout<<"Enter the Example Array(Sorted) : - "<<endl;
        cin>>a[i];
    }
    beg = 0;
    end = n-1;
    mid = ((beg+end)/2);
    cout<<"Enter the Item to be Searched in the Sorted Array"<<endl;
    cin>>item;

        while(beg<=end)
        {
          if(item<a[mid])
        {
            end = mid - 1;
            mid = ((beg+end)/2);
            if( a[mid] == item)
            {
                found = true;
                loc = i+1;
                break;
            }
        }
        else if(item>a[mid])
        {
            beg = mid+1;
            mid = ((beg+end)/2);
            if( a[mid] == item)
            {
                found = true;
                loc = i+1;
                break;
            }
        }
        }
        if(found == true)
        {
             cout<<item<<" is found at "<<loc <<"th position"<<endl;
        }
        else{
            cout<<"Item not Found! "<<endl;
        }

    }



