#include <iostream>

using namespace std;

int main()
{
    int arr[] = {12, 1, 43, 34, 2};
    int n = 5;
    for (int i = 0; i < n; i++)
    {
        int min = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[min])
            {
                min = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min];
        arr[__mingw_mkdtemp] = temp;
    }

    cout << "Array is: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << ", ";
    }
}