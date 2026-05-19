#include <iostream>
#include<queue>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

class BinaryTree {
public:
    Node* root;

    BinaryTree() {
        root = nullptr;
    }

    Node* insert(Node* node, int val) {
        if (!node) return new Node(val);

        if (!node->left)
            node->left = insert(node->left, val);
        else
            node->right = insert(node->right, val);

        return node;
    }

    void inorder(Node* node) {
        if (!node) return;
        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }

    void preorder(Node* node) {
        if (!node) return;
        cout << node->data << " ";
        preorder(node->left);
        preorder(node->right);
    }

    void postorder(Node* node) {
        if (!node) return;
        postorder(node->left);
        postorder(node->right);
        cout << node->data << " ";
    }

    int maxDepth(Node* node)
    {
        if (!node)
            return 0;

        int leftDepth  = maxDepth(node->left);
        int rightDepth = maxDepth(node->right);

        return 1 + max(leftDepth, rightDepth);
    }

int countLeafNodes(Node* root) {
    if (!root) 
        return 0;
    if (!root->left && !root->right)
        return 1;
    return countLeafNodes(root->left) + countLeafNodes(root->right);
}

    // void printRightMost(Node* node)
    // {
    //     if(!node || node->right==nullptr)
    //     {
    //         cout<<node->data;
    //         return;
    //     }
           
    //     cout<<node->data<<" ";
    //     printRightMost(node->right);
    // }

    void printRightMostNode(Node* node)
    {
        if(!node)
            return;
        queue<Node*> q;
        q.push(node);

        while (!q.empty())
        {
            cout<<q.front();
            while (!q.empty())
            {
                q.pop();
            }
            q.push(node->right)
        }
        
        
    }

};

int main() {
    BinaryTree tree;

    tree.root = tree.insert(tree.root, 10);
    tree.insert(tree.root, 20);
    tree.insert(tree.root, 30);
    tree.insert(tree.root, 40);
    tree.insert(tree.root, 50);
    tree.insert(tree.root, 60);
    tree.insert(tree.root, 70);
    tree.insert(tree.root, 80);
    tree.insert(tree.root, 90);
    tree.insert(tree.root, 100);
 

    tree.inorder(tree.root);
    cout << endl;
    tree.preorder(tree.root);
    cout << endl;
    tree.postorder(tree.root);

    cout<<endl;


    // cout<<tree.maxDepth(tree.root);
    cout<<endl;

    // cout<<"Leaf Nodes : "<<tree.countLeafNodes(tree.root);
    // cout<<endl;

    tree.printRightMost(tree.root);
    return 0;
}
