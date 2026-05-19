#include<iostream>
#include<vector>

using namespace std;

bool isAnagram(string str1,string str2){
    vector<int> freq(26,0);

    if(str1.length()!=str2.length())
        return false;
    
    for(int i=0;i<str1.length();i++)
    {
        int index1 = str1[i]-'a';
        freq[index1]++;

        int index2 = str2[i]-'a';
        freq[index2]--;
    }

    for(int i =0;i<26;i++)
    {
        if(freq[i]!=0)
        {
            return false;
        }

    }
    cout<<endl;
     return true;

}

int main()
{
    cout<<isAnagram("abhi","ibta");
    return 0;
}