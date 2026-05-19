#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

int main()
{
    string str = "abcdklsnilnsoglefgh";
    vector<int> v(24,0);

    for(int i =0;i<str.length();i++)
    {
        v[str[i]-'a']++;
    }

    for(int i =0;i<v.size();i++)
    {
        char ch = i+'a';
        if(v[i]!=0)
        cout<<ch<<v[i]<<endl;
    }


    unordered_map<int, string> um =
    {{1, "Geeks"}, {2, "For"}, {3, "C++"}};

    

    return 0;
}