#include <iostream>
#include <stack>
using namespace std;

int postFix(string str) {
    stack<int> st;
    for (int i = 0; i < str.length(); i++) {
        if (str[i] >= '0' && str[i] <= '9') {
            int num = str[i] - '0';
            st.push(num);
        } else {
            if (st.size() >= 2) {
                int num1 = st.top(); st.pop();
                int num2 = st.top(); st.pop();

                if (str[i] == '+') {
                    st.push(num2 + num1);
                } else if (str[i] == '-') {
                    st.push(num2 - num1);
                } else if (str[i] == '*') {
                    st.push(num2 * num1);
                } else if (str[i] == '/') {
                    st.push(num2 / num1);
                } else if (str[i] == '%') {
                    st.push(num2 % num1);
                }
            }
        }
    }
    return st.top();
}

int main() {
    string str = "23*54*+9-";
    cout << postFix(str);
    return 0;
}
