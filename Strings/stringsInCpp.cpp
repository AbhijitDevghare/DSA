#include<iostream>
using namespace std;

int main()
{
    string str="Radhe";

    for(int i =0;i<str.length();i++)
    {
        if(str[i]=='a')
            str[i]='x';
    }
    cout<<str;
    return 0;
}