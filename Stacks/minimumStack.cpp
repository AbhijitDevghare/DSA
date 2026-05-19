#include <stack>
#include <climits>
using namespace std;

class MinStack {
private:
    stack<int> st;
    int minVal = INT_MAX;

public:
    MinStack() {}

    void push(int val) {
        if (st.empty()) {
            st.push(0);       // store difference
            minVal = val;
        } else {
            st.push(val - minVal);
            if (val < minVal) minVal = val;
        }
    }

    void pop() {
        if (st.empty()) return;

        int topDiff = st.top();
        st.pop();
        if (topDiff < 0) {
            // top element was the minimum
            minVal = minVal - topDiff;
        }
    }

    int top() {
        int topDiff = st.top();
        if (topDiff > 0) {
            return minVal + topDiff;
        } else {
            return minVal;
        }
    }

    int getMin() {
        return minVal;
    }
};

int main() {
    MinStack ms;
    ms.push(5);
    ms.push(3);
    ms.push(7);
    ms.push(2);

    ms.pop();
    int topVal = ms.top();    // returns 7
    int minVal = ms.getMin(); // returns 3

    return 0;
}
