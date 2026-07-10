#include <bits/stdc++.h>
using namespace std;

// name=34_kth_smallest_bst.cpp
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v): val(v), left(nullptr), right(nullptr) {}
};

int kthSmallest(TreeNode* root, int k) {
    stack<TreeNode*> st;
    TreeNode* cur = root;
    while (cur || !st.empty()) {
        while (cur) { st.push(cur); cur = cur->left; }
        cur = st.top(); st.pop();
        if (--k == 0) return cur->val;
        cur = cur->right;
    }
    return -1; // not found
}

int main(){
    // build BST:   3
    //             / \
    //            1   4
    //             \
    //              2
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(1);
    root->right = new TreeNode(4);
    root->left->right = new TreeNode(2);
    cout << kthSmallest(root, 1) << '\n'; // 1
    cout << kthSmallest(root, 2) << '\n'; // 2
    cout << kthSmallest(root, 3) << '\n'; // 3
    return 0;
}
