#include<iostream>

using namespace std;

void display(int arr[],int n)
{
    cout<<"Array is: ";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<", ";
    }
    cout<<endl;
}

int partition(int arr[],int start,int end)
{
    int i=start-1;
    int pivot=arr[end];

    for(int j=start;j<end;j++)
    {
        if(arr[j]<pivot)
        {
            i++;
            swap(arr[i],arr[j]);
        }
    }
    i++;
    swap(arr[i],arr[end]);

    return i;
}

void quickSort(int arr[],int start,int end)
{
    if(start<end)
    {
        int pivotIndex=partition(arr,start,end);

        quickSort(arr,start,pivotIndex-1);
        quickSort(arr,pivotIndex+1,end);
    }
}

int main()
{
    int arr[]={2,7,10,9,5,6};
    int n=sizeof(arr)/sizeof(arr[0]);

    display(arr,n);

    quickSort(arr,0,n-1);

    display(arr,n);
}