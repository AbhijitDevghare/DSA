#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> nge(vector<int> &arr)
{   
    int n = arr.size();
    vector<int> output(n, -1);   // default -1
    stack<int> st;               // stores indices
    
    // step 1 : Inserting the  first element onto the top of the stack
    st.push(0);

    // step2 : traversing the array 
    for (int i = 1; i < n; i++)
    {
        // checks if the element present in the array at the current iteration  is greater than the element present at the index present in the stack
        // it means we find the next greater element for the current index 
        while (!st.empty() && arr[i] > arr[st.top()])
        {
            output[st.top()] = arr[i];
            st.pop();
        }
        // if not we will wait the element and the current element in the array 
        st.push(i);
    }

    return output;
}   



int main()
{
    vector<int> v = {2, 3, 4, 3, 2, 5, 6, 9, 1};
    
    vector<int> ans1 = nge(v);
    cout<<"Printing next greater element : "<<endl;
    for (int x : ans1)
        cout << x << " ";
    return 0;
}
