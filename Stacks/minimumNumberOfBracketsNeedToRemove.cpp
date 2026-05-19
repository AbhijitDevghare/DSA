#include<iostream>
#include<stack>
using namespace std;

int minimumBracketsToRemove(string str)
{
    int count =0;
    stack<char> st;

    for(int i=0;i<str.length();i++)
    {
        if(str[i]=='(')
        {
            st.push(str[i]);
        }else{
               if(!st.empty())
               {
                st.pop();
               }else{
                count++;
               }
        }
    }

    while(!st.empty())
    {
        count++;
        st.pop();
    }

    return count;
}

int main()
{

    string str = "((()))))))))))))()()()()())()";
    cout<<minimumBracketsToRemove(str);
    return 0;
}