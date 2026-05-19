#include<iostream>
#include<vector>

using namespace std;

string countSort(string str);

// count sort
// to find the count of the characters 

int main()
{
    string str = "axba";
    cout<<countSort(str);
    return 0;
}

string countSort(string str)
{
    vector<int> freq(26,0);
    // storing the frequency of every character in string 

    for(int i =0  ;i<str.length();i++)
    {
         int index = str[i]-'a';
         freq[index]++;
    }
     int j =0;
    for(int i =0;i<26;i++)
    {
        while (freq[i]--)
        {
            str[j++]=i+'a';
        }
        
    }
    return str;
}   