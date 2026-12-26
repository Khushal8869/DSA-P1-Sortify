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

void merge(int arr[],int start,int mid,int end)
{
    int n1=mid-start+1;
    int n2=end-mid;

    int leftArr[100],rightArr[100];

    for(int i=0;i<n1;i++)
    {
        leftArr[i]=arr[start+i];
    }
    for(int j=0;j<n2;j++)
    {
        rightArr[j]=arr[mid+1+j];
    }

    int i=0;
    int j=0;
    int k=start;

    while(i<n1 && j<n2)
    {
        if(leftArr[i]<rightArr[j])
        {
            arr[k]=leftArr[i];
            i++;
        }
        else{
            arr[k]=rightArr[j];
            j++;
        }
        k++;
    }

    while(i<n1)
    {
        arr[k]=leftArr[i];
        i++;
        k++;
    }

    while(j<n2)
    {
        arr[k]=rightArr[j];
        j++;
        k++;
    }
}
void mergeSort(int arr[],int start,int end)
{
    if(start<end)
    {
        int mid=start+(end-start)/2;
            mergeSort(arr,start,mid);
            mergeSort(arr,mid+1,end);

        merge(arr,start,mid,end);
    }
}

int main()
{
    int arr[]={12,43,55,76,2,6,};
    int n=sizeof(arr)/sizeof(arr[0]);

    display(arr,n);

    mergeSort(arr,0,n-1);

    display(arr,n);

}