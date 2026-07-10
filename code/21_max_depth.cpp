#include <bits/stdc++.h>
using namespace std;

// name=21_max_depth.cpp
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v): val(v), left(nullptr), right(nullptr) {}
};

int maxDepthRec(TreeNode* root) {
    if (!root) return 0;
    return 1 + max(maxDepthRec(root->left), maxDepthRec(root->right));
}

int maxDepthIter(TreeNode* root) {
    if (!root) return 0;
    queue<TreeNode*> q;
    q.push(root);
    int depth = 0;
    while (!q.empty()) {
        int sz = q.size();
        for (int i = 0; i < sz; ++i) {
            TreeNode* n = q.front(); q.pop();
            if (n->left) q.push(n->left);
            if (n->right) q.push(n->right);
        }
        ++depth;
    }
    return depth;
}

int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    cout << "maxDepthRec = " << maxDepthRec(root) << "\n";
    cout << "maxDepthIter = " << maxDepthIter(root) << "\n";
    return 0;
}
