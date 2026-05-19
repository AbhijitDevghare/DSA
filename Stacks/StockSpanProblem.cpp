#include<iostream>
#include<vector>
#include <algorithm>
#include <stack>
using namespace std;

vector<int> previousGreaterElement(vector<int> &arr)
{

    int n = arr.size();
    stack<int> st;

    // Reverse the array to reuse "next greater" logic for stock span
    reverse(arr.begin(), arr.end());

    vector<int> ans(n, -1); // Stores indices of previous greater elements
    st.push(0); // Push the first index

    for (int i = 1; i < n; i++)
    {
        // Pop all indices where current element is greater
        while (!st.empty() && arr[i] > arr[st.top()])
        {
            ans[st.top()] = n - i - 1; 
        // Since the array is reversed, the index i in the reversed array 
        // does not match the original array’s index. 
        // Subtracting i from n-1 converts it back to the correct original index.

            st.pop();
        }
        st.push(i); // Push current index to stack
    }

    // Reverse ans and arr back to original order
    reverse(ans.begin(), ans.end());
    reverse(arr.begin(), arr.end());

    // The first element has no previous greater, so ans[0] = -1.
    // When we compute span as i - ans[i], it becomes 0 - (-1) = 1,
    // which is exactly the correct stock span for the first element.

    return ans;
}

int main()
{
    vector<int> v = {100, 80, 60, 70, 60, 75, 85};

    vector<int> ans = previousGreaterElement(v);
    int n = v.size();
    vector<int> stock(n, 1); // Stock span array initialized with 1

    for(int i = 0; i < n; i++)
    {
        // Calculate span based on previous greater element index
        stock[i] = (ans[i] == -1 ? i + 1 : i - ans[i]);
        cout << stock[i] << " ";
    }

    return 0;
}
