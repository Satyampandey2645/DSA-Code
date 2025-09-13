#include <iostream>
#include <vector>
using namespace std;

struct TreeNode {
    int data;
    TreeNode *left, *right; // Fixed incorrect struct member declaration

    TreeNode(int data) {
        this->data = data;
        left = right = NULL;
    }
};

// Preorder DFS traversal function
void preorderDFS(TreeNode* Root, vector<int>& Result) {
    if (Root == nullptr) return;
    
    Result.push_back(Root->data); // Visit Root
    preorderDFS(Root->left, Result);  // Visit Left Subtree
    preorderDFS(Root->right, Result); // Visit Right Subtree
}

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    vector<int> result;
    preorderDFS(root, result);

    cout << "Preorder DFS Traversal: ";
    for (int val : result) {
        cout << val << " ";
    }

    return 0;
}
