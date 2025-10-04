#include<iostream>
using namespace std;

void insertionSort(int *arr, int size)
{
    int i, k, j;
    for(i=1;i<size;i++) 
	{
        k = arr[i];
        j = i - 1;
 
        while (j >= 0 && arr[j] > k) 
		{
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = k;
    }
    cout<<"The sort Array:";
    for(i=0;i<size;i++)
    {
    	cout<<arr[i]<<"\t ";
	}
}
int main()
{
	int size;
	
	cout<<"Enter the size of elements:";
	cin>>size;
	
	int arr[size];
	
	cout<<"\nEnter the elements:";
	
	for(int i=0;i<size;i++)
	{
		cin>>arr[i];
	}
	
	insertionSort(arr,size);
	
}