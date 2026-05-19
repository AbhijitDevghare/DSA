#include<iostream>
#include<queue>
using namespace std;

// level travelser

class Node {
public:
    Node* left;
    Node* right;
    int value;

    Node(int value)
    {
        this->value = value;
        this->left = nullptr;
        this->right = nullptr;
    }
};

class BinarySearchTree
{
public:
    Node* root;

    BinarySearchTree()
    {
        this->root = nullptr;
    }

    Node* insertNode(Node* parent, int value)
    {
        if (parent == nullptr) {
            Node* node = new Node(value);
            return node;
        }

        if (value < parent->value)
        {
            parent->left = insertNode(parent->left, value);
        }
        else
        {
            parent->right = insertNode(parent->right, value);
        }

        return parent;
    }

    void breadthLevelTraversal(Node* root) {
    if (!root) return;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        Node* node = q.front();
        q.pop();
        cout << node->value << " ";
        if (node->left) q.push(node->left);
        if (node->right) q.push(node->right);
    }
}

    void preorder(Node* node)
    {
        if (!node) return;

        preorder(node->left);
        cout<<node->value<<" ";
        preorder(node->right);
    }
};

int main()
{
    BinarySearchTree* tree = new BinarySearchTree();
    tree->root = tree->insertNode(tree->root, 5);
    tree->insertNode(tree->root, 3);
    tree->insertNode(tree->root, 7);
    tree->insertNode(tree->root, 8);
    tree->insertNode(tree->root, 2);
    tree->insertNode(tree->root, 4);
    tree->insertNode(tree->root, 6);
    
    // tree->preorder(tree->root);

    
    tree->breadthLevelTraversal(tree->root);
    return 0;
}
