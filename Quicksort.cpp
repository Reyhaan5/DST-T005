#include<iostream>
using namespace std;
int quick(int a[], int beg, int end);
int main()
{
    int n;
    cout<<"Enter the No of Elements do you want to enter : - "<<endl;
    cin>>n;
    int a[n], lower[n], upper[n], loc, pass = 0, top, beg, end, i;
    cout<<"Enter the Array Elements : - "<<endl;
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }
    cout<<"Entered Array Elements : - "<<endl;
    for(i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    top = -1;
    if(n>1)
    {
        top++;
        lower[top] = 0;
        upper[top] = n-1;
    }
    while (top>=0)
    {
        beg = lower[top];
        end = upper[top];
        top--;

        loc = quick(a, beg, end);

        cout<<"Array after pass : -"<<++pass<<endl;
        for(i = 0; i<n; i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;
        if(beg < loc - 1){
            top++;
            lower[top] = beg;
            upper[top] = loc-1;
        }
        if(loc+1 < end){
            top++;
            lower[top] = loc+1;
            upper[top] = end;
        }
    }
    cout<<"Sorted Array: -"<<endl;
    for(i = 0; i<n; i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;

    return 0;
}
int quick(int a[], int beg, int end)
{
    int left = beg, right = end, loc = beg, temp;

    while(1){
        while(a[loc]<= a[right] && loc != right)
        {
            right--;
        }
        if(a[loc] == a[right])
        {
            return loc;
        }
        if(a[loc] > a [right])
        {
            int temp = a[loc];
            a[loc] = a[right];
            a[right] = temp;
            loc = right;
        }

        while(a[left] <= a[loc] && loc != left)
        {
            left++;
        }
        if(a[loc] == a[left])
        {
            return loc;
        }
        if(a[loc] < a [left])
        {
            temp = a[loc];
            a[loc] = a[left];
            a[left] = temp;
            loc = left;
        }
    }

}
