#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

class Solution {
    int maxSumHelper(Node* root, int &maxSum) {
        if (root == nullptr)
            return 0;

        int leftSum = max(0, maxSumHelper(root->left, maxSum));
        int rightSum = max(0, maxSumHelper(root->right, maxSum));

        // Update maxSum with the best path through the current node
        maxSum = max(maxSum, root->data + leftSum + rightSum);

        // Return best single-path sum (either left or right)
        return root->data + max(leftSum, rightSum);
    }

public:
    int maxPath(Node* root) {
        int maxSum = INT_MIN;
        maxSumHelper(root, maxSum);
        return maxSum;
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    Solution sol;
    cout << "Maximum Path Sum: " << sol.maxPath(root) << endl;

    return 0;
}
