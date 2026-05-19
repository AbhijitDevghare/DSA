class Solution {
public:
    int decodeways(string &s, int i, vector<int> &dp)
    {
        if()
        ways = decodeways(s,i+1,dp);

        if(s[i]==0)
        ways+=decodeways(s,i+2,dp)

        return dp[i]=ways;
    }

    int numDecodings(string s) {
        vector<int> dp(s.size(), -1);
        return solve(s, 0, dp);
    }
};