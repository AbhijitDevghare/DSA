#include<iostream>
#include<string>

using namespace std;

int slidingWindow(string str, int k)
{       
    int startPoint = 0;
    int endPoint = 0;
    int max_length = 0;
    int zeroCount = 0;

    while (endPoint < str.size())
    {
        if (str[endPoint] == '0')
        {
            zeroCount++;
        }

        while (zeroCount > k)
        {
            if (str[startPoint] == '0')
                zeroCount--;
            startPoint++;
        }

        max_length = max(max_length, endPoint - startPoint + 1);
        endPoint++; // 🔑 IMPORTANT: move the endPoint forward
    }

    return max_length;
}

int main()
{
    string str = "011100001111";
    cout << slidingWindow(str, 2) << endl;
    return 0;
}
