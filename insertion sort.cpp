#include<iostream>
using namespace std;
int main()
{
    int a[20],n;
    cout<<"enter the size of an array :"<<"\t";
    cin>>n;
    cout<<"enter the array elements : \n";
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    for(int i=0;i<n;i++)
    {
        int current = a[i];
        int j=i+1;
        while(a[j]>current&&j>=0)
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=current;
    }
    cout<<"array after insertion sort:\t";
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<"\n";
    }
    return 0;
}