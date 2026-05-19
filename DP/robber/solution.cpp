#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int f(int i, vector<int>& arr, vector<int>& dp)
    {
        if (i >= arr.size())
            return 0;

        if (dp[i] != -1)
            return dp[i];

        return dp[i] = max(arr[i] + f(i + 2, arr, dp),
                           f(i + 1, arr, dp));
    }

    int f2(vector<int>& nums)
    {
        int n = nums.size();
        if (n == 0) return 0;
        if (n == 1) return nums[0];

        vector<int> dp(n + 1, 0);
        dp[0] = 0;
        dp[1] = nums[0];

        for (int i = 2; i <= n; i++)
        {
            dp[i] = max(dp[i - 1], nums[i - 1] + dp[i - 2]);
        }

        return dp[n];
    }


    int rob(vector<int>& nums)
    {
        int n = nums.size();
        vector<int> dp(n + 1, -1);
        return f(0, nums, dp);
    }

        int f2(int i, vector<int>& arr)
        {
            int n = arr.size();
            vector<int> dp(n, 0);

            if (n == 1) return arr[0];
            
            dp[n - 1] = arr[n - 1];
            dp[n - 2] = max(arr[n - 2], arr[n - 1]);

            for (int j = n - 3; j >= 0; j--)
            {
                dp[j] = max(arr[j] + dp[j + 2], dp[j + 1]);
            }

            return dp[0];
        }
    
};

int main()
{
    vector<int> nums = {1, 2, 3, 1};
    Solution sol;
    cout << sol.rob(nums);
    return 0;
}