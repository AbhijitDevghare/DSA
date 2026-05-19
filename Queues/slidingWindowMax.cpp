#include<iostream>
#include<vector>
#include<deque>

using namespace std;

vector<int> findMax(vector<int> arr, int k) {
    deque<int> dq;
    vector<int> res;

    for (int i = 0; i < k; i++) {
        while (!dq.empty() && arr[dq.back()] < arr[i]) {
            dq.pop_back();
        }
        dq.push_back(i);
    }

    res.push_back(arr[dq.front()]);

    for (int i = k; i < arr.size(); i++) {
        if (dq.front() == i - k) {
            dq.pop_front();
        }

        while (!dq.empty() && arr[dq.back()] < arr[i]) {
            dq.pop_back();
        }

        dq.push_back(i);
        res.push_back(arr[dq.front()]);
    }

    return res;
}

int main() {
    vector<int> arr = {1, 2, 4, 3, 1, 6};
    int k = 3; // window size

    vector<int> ans = findMax(arr, k);

    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }
    return 0;
}
