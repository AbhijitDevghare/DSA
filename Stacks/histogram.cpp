#include<iostream>
#include<vector>
#include<stack>
#include<climits>
using namespace std;

int area(vector<int> &arr)
{
    int n = arr.size();
    int ans = INT_MIN;
    stack<int> st;
    st.push(0);

    for (int i = 1; i < n; i++)
    {
        while (!st.empty() && arr[i] < arr[st.top()])
        {
            int ele = arr[st.top()];
            int nse = i;
            st.pop();
            int pse = (st.empty()) ? -1 : st.top();
            ans = max(ans, ele * (nse - pse - 1));
        }
        st.push(i);
    }

    while (!st.empty())
    {
        int ele = arr[st.top()];
        st.pop();
        int pse = (st.empty()) ? -1 : st.top();
        int nse = n;
        ans = max(ans, ele * (nse - pse - 1));
    }

    return ans;
}

int main()
{
    vector<int> v = {2, 1, 5, 6, 2, 3};
    cout << area(v); // Output should be 10
    return 0;
}
