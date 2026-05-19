#include<iostream>
#include<string>
#include<vector>
#include<unordered_set>

using namespace std;

bool hasRepeat(string str)
{
    unordered_set<char> st;

    for(char ch : str)
    {
        if(st.count(ch))
        {
            return true;o
        }

        st.insert(ch);
    }

    return false;
}

int main()
{
    string s = "abca";

    s.replace(  )

    for(int i=0;i<s.size();i++)
    {
        for(int len=1; len<=s.size()-i; len++)
        {
            string sub = s.substr(i,len);

            if(hasRepeat(sub))
            {
                cout << sub << " -> Repeated" << endl;
            }
            else
            {
                cout << sub << " -> Unique" << endl;
            }
        }
    }

    return 0;
}