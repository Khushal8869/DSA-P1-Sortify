#include <iostream>

using namespace std;

void BubbleSort(int arr[], int n)
{
    bool swap = false;
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swap = true;
            }
        }
        if (!swap)
        {
            break;
        }
    }
}

void display(int arr[], int n)
{
    cout << "Array Is: ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << ", ";
    }
    cout<<endl;
}

int main()
{
    int arr[] = {1, 4, 7, 2, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    display(arr, n);
    BubbleSort(arr, n);
    display(arr, n);
}