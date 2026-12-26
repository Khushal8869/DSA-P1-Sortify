#include<iostream>

using namespace std;

int main()
{
    int arr[]={11,20,35,14,5};
    int n=5;

    for(int i=1;i<n;i++)
    {
        int key=arr[i];
        int j=i-1;

        while(j>=0 && arr[j]>key)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }

    cout<<"Array is: ";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<", ";
    }
}