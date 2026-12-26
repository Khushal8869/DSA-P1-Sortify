#include <iostream>
using namespace std;

int main()
{
    int a[100], n;
    int largest, second, flag = 0;

    cout << "Enter size of array: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    largest = a[0];

    for(int i = 1; i < n; i++)
    {
        if(a[i] > largest)
        {
            largest = a[i];
        }
    }

    for(int i = 0; i < n; i++)
    {
        if(a[i] < largest)
        {
            if(flag == 0)
            {
                second = a[i];
                flag = 1;
            }
            else if(a[i] > second)
            {
                second = a[i];
            }
        }
    }

    cout << "Largest element: " << largest << endl;

    if(flag == 1)
    {
        cout << "Second largest element: " << second;
    }
    else
    {
        cout << "Second largest element does not exist.";
    }

    return 0;
}