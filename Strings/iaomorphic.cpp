#include<iostream>
#include<vector>
#include<string>

using namespace std;


bool isomorphic(string s1, string s2)
{
    vector<int> v1(128,-1);
    vector<int> v2(128,-1);

    if(s1.size() != s2.size())
    {
        return false;
    }

    for(int i =0 ; i<s1.size();i++)
    {
        // s1="abc"
        // s2="cba"
        if(v1[s1[i]] != v2[s2[i]])
        {
            //checking whter the value of characters at idx i matches in both vector
            return false;
        }

        // We are simply storing the current index i (the loop number) in two separate memory boxes (vectors), like this:
        v1[s1[i]] = v2[s2[i]] = i;
    }   
    return true;
}

int main()
{

    cout<<isomorphic("egg","add");
    return 0  ;
}