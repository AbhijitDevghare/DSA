#include <iostream>
using namespace std;

// 1. Divide the array into two parts: sorted (left) and unsorted (right).
// 2. Initially, the sorted part is empty, and the unsorted part is the full array.
// 3. For each position i (from 0 to n-1):
//    a) Find the minimum element in the unsorted part.mer
//    b) Swap it with the element at index i.
//    c) Now the sorted part grows by one, and the unsorted shrinks.
// 4. Repeat until the array is fully sorted.


void insertionSort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        //  [5,4,3,2,1]
        //  [4,5,3,2,1]
        //  [4,3,5,2,1]
        int key = arr[i];      
        int j = i - 1;
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main()
{
    int arr[] = {5, 3, 4, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    insertionSort(arr, n);

    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
