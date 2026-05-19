#include<iostream>
using namespace std;

int main()
{
    string str ="abhi";

    for(int i=0;i<str.size();i++)
    {
        string temp="";
        for(int j=i;j<str.size();j++)
        {
            temp+=str[j];
            cout<<temp<<" ";
        }
        cout<<endl;
        temp="";
    }

    return 0;
}