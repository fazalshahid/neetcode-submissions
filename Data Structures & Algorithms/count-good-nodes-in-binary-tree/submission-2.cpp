/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
#include <bits/stdc++.h>
class Solution {
public:
    void traverse(TreeNode * root, int max) {
        if (! root) {
            return;
        }
        if (root->val >= max) {
            count_++;
        }
        traverse(root->left, std::max(root->val, max));
        traverse(root->right, std::max(root->val, max));
    }
    int goodNodes(TreeNode* root) {
        count_ = 0;
        traverse (root, INT_MIN);
        return count_;
    }
private:
    int count_;
};
