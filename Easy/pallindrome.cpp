#include<iostream>
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        // Negative numbers are not palindrome
        if (x < 0) return false;

        int original = x;
        int reversedNumber = 0;

        while (x > 0) {
            int digit = x % 10;
            reversedNumber = reversedNumber * 10 + digit;
            x = x / 10;
        }

        return original == reversedNumber;
    }
};

int main() {
    Solution s;
    cout << boolalpha << s.isPalindrome(121);  // Output: true
    return 0;
}
