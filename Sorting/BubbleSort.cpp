#include<iostream>
using namespace std;

void bubbleSort(int arr[], int size)
{
    cout<<size<<endl;

    for(int i = 0; i < size-1; i++)
    {
        bool flag = false;  
        for(int j = 0; j < size - i - 1; j++)
        {
            if(arr[j] > arr[j+1])
            {
                swap(arr[j], arr[j+1]);  
                flag = true;             
            }
        }

         for(int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }
        
        cout<<endl;

        if(!flag)  
            break;
    }
}

int main()
{
    int arr[] = {1,4,3,2};
    int size  = sizeof(arr)/sizeof(arr[0]);
    bubbleSort(arr, size);

    for(int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
