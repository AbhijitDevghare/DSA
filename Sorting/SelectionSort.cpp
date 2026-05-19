#include<iostream>
using namespace std;


void selectionSort(int arr[], int n)
{
    for(int i = 0; i < n-1; i++)
    {
        int minIndex = i;
        for(int j = i+1; j < n; j++)
        {
            if(arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
    }
}

int main()
{
    int arr[] = {1,4,3,2};
    int n  = sizeof(arr)/sizeof(arr[0]);

    selectionSort(arr, n);

    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}


// 1. Divide the array into two parts: **sorted (left)** and **unsorted (right)**.
// 2. Initially, the sorted part is empty, and the unsorted part is the full array.
// 3. For each position `i` (from 0 to n-1):

//    * Find the minimum element in the unsorted part.
//    * Swap it with the element at index `i`.
//    * Now the sorted part grows by one, and the unsorted shrinks.
// 4. Repeat until the array is fully sorted.
