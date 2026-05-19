#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

string longestCommonPrefix(vector<string> &str)
{
    sort(str.begin(), str.end());  // Sort the vector lexicographically

    string s1 = str[0];                  // First string
    string s2 = str[str.size() - 1];     // Last string

    int i = 0;
    string ans = "";

    

    // Compare s1 and s2 character by character
    while (i < s1.size() && i < s2.size())
    {
        if (s1[i] == s2[i])
        {
            ans += s1[i];
        }
        else
        {
            break;
        }
        i++;
    }

    cout << "Longest Common Prefix: " << ans << endl;
    return ans;
}


string longestCommonPrefixMethod2(vector<string> &str)
{

    string firstString  = str[0];

    int ans_length;

    for(int i =0;i<str.size()-1;i++)
    {
        int j=0;

        // comparing the tqo strings 
        while (j<firstString.size() && j<str[i].size() && firstString[j]==str[i][j])
        {
            j++;
        }

        // storing the minimum length we have 
        ans_length=min(ans_length,j);
    }
    
    string ans = firstString.substr(0,ans_length);
    return ans;
}

int main()
{
    vector<string> str = {"radhe","radhekrishna", "radhe", "radhrani", "radheradhe"};

    // cout<<longestCommonPrefix(str);
    cout<<longestCommonPrefixMethod2(str);
    return 0;
}
