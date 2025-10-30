#include <iostream>
using namespace std;

int main() {
    int arr[10]={10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int n = 10;
    int num,i,mid,beg,pos,end;
    bool found = false;
    cout<<"\nThe Sorted array "<<endl;
    for(i=0;i<n;i++)
        cout<<arr[i]<<" ";
    cout<<endl;
    cout<<"Enter the number that has to be Searched: "<<endl;
    cin>>num;

        while(beg<=end)
        {
            mid=((beg+end)/2);
          if(arr[mid] == num)
          {
            pos = mid +1;
            found = true;
            break;
          }
          else if(arr[mid]>num)
          {
            end = mid-1;
          }
          else
          {
            beg = mid+1;
          }
        }
        if(found == true)
        {
             cout<<num<<" is found at "<<pos <<"th position"<<endl;
        }
        else{
            cout<<"Item not Found! "<<endl;
        }

    }



