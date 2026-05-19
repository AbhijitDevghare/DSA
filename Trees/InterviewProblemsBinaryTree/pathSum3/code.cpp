#include <iostream>
#include <unordered_map>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
    int pathSumHelper(TreeNode* root, int targetSum, long long currSum, unordered_map<long long, int>& pathCount) {
        if (!root) return 0;

        currSum += root->val;

        int ansCount = 0;
        if (pathCount.find(currSum - targetSum) != pathCount.end())
            ansCount = pathCount[currSum - targetSum];

        pathCount[currSum]++;

        ansCount += pathSumHelper(root->left, targetSum, currSum, pathCount);
        ansCount += pathSumHelper(root->right, targetSum, currSum, pathCount);

        pathCount[currSum]--; // backtrack

        return ansCount;
    }

public:
    int pathSum(TreeNode* root, int targetSum) {
        unordered_map<long long, int> pathCount;
        pathCount[0] = 1;
        return pathSumHelper(root, targetSum, 0, pathCount);
    }
};

int main() {
    // Example Tree:
    //      10
    //     /  \
    //    5   -3
    //   / \    \
    //  3   2    11
    // / \   \
    //3  -2   1

    TreeNode* root = new TreeNode(10);
    root->left = new TreeNode(5);
    root->right = new TreeNode(-3);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(2);
    root->right->right = new TreeNode(11);
    root->left->left->left = new TreeNode(3);
    root->left->left->right = new TreeNode(-2);
    root->left->right->right = new TreeNode(1);

    Solution s;
    cout << s.pathSum(root, 8); // Output: 3

    return 0;
}
