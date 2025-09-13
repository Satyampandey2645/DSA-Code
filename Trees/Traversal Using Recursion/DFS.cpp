#include<iostream>
using namespace std;

struct TreeNode {
    int data;
    struct Node *left, *right;

    TreeNode(int data)
    {
        this->data = data;
        left = right = NULL;
    }
};

bool dfs(TreeNode* root, int key){
    if(root == nullptr) return false;

    if(root->data == key) return true;

    return dfs(root->left, key)|| dfs(root->right, key);
}
int main()
{
    dfs();
    return 0;
}
