#include <iostream>
#include <string>
using namespace std;

int maxConsecutiveOnes(string s, int k) {
    int n = s.length();
    int maxLen = 0;

    // Loop through each start index
    for (int i = 0; i < n; ++i) {
        int zeroCount = 0;

        // Loop through each end index
        for (int j = i; j < n; ++j) {
            if (s[j] == '0')
                zeroCount++;

            if (zeroCount > k)
                break;

            maxLen = max(maxLen, j - i + 1);
        }
    }

    return maxLen;
}

int main() {
    string binaryStr = "110100110";
    int k = 2;

    int result = maxConsecutiveOnes(binaryStr, k);
    cout << "Maximum number of consecutive 1's after flipping at most " << k << " zeroes: " << result << endl;

    return 0;
}
