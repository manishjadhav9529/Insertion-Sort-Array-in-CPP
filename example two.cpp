#include<iostream>
using namespace std;

int main()
{
    int i, j, size;

    cout << "Enter your Element Size:";
    cin >> size;
    int arr[size];

    cout << "\nEnter " << size << " elements:";

    for (i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    for (i = 1; i < size; i++)
    {
        int temp = arr[i];
        j = i - 1;

        while (j >= 0 && arr[j] > temp)
        {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = temp;
    }

    cout << "The sorted Array:";
    for (i = 0; i < size; i++)
    {
        cout << arr[i] << "\t ";
    }

}
