#include<iostream>
#include<string>
#include <algorithm> 

using namespace std;

string operation(string str)
{
     //example :x 3[b2[ca]]
    // iterate till ']' dont get closing bracket
    //reverse the string
    // once get reverse iterate till got '[' and again iterate to get the number 
    // to get the number first 
    //after getting the number reverse the number
    // multiply the number with string (converting string to number and after multiplying with the string)
    // do the same thing again 
    // it means finding the ']' and iterating again
    string ans = "";
    for(int i =0;i<str.length();i++)
    {
       while (str[i] == ']')
       {
            int j = i;
            string temp = "";
            
            while (str[j] != '[' && j >= 0)
            {
                temp += str[j];
                j--;
            }

            reverse(temp.begin(), temp.end());

            string updatedString = temp;
            // 1234
             int digitToMultiply;
            int tempNum=1;
            j--;
            while (str[j]<='a' && j>=0)
            {
                tempNum = str[j];
                digitToMultiply=temp;
                j--;

            }
            
        }

        
    }
}

int main()
{

    string str = "krishna[3[radhe]]";
    
    cout<<operation(str);

    return 0;
}