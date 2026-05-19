#include <bits/stdc++.h>
using namespace std;

int maxLengthZeroSumSubarray(vector<int>& v) {
    unordered_map<int, int> m;  // stores prefixsum -> first index
    int prefixsum = 0;
    int maxlen = 0;

    for(int i = 0; i < v.size(); i++) {
        prefixsum += v[i];

        if(prefixsum == 0) {
            maxlen = i + 1;
        } 

        // Case 2: prefixsum seen before
        if(m.find(prefixsum) != m.end()) {
            maxlen = max(maxlen, i - m[prefixsum]);
        }
        else {
            // store only first occurrence
            m[prefixsum] = i;
        }
    }
    return maxlen;
}

int main() {
    vector<int> arr = {15, -2, 2, -8, 1, 7, 10, 23};
    cout << "Longest Zero Sum Subarray Length = " 
         << maxLengthZeroSumSubarray(arr) << endl;
    return 0;
}
    