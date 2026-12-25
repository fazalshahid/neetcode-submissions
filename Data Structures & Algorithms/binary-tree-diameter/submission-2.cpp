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

class Solution {
private:
int max_;

public:
    int length(TreeNode * root) {
        if (! root) {
            return 0;
        }

        return 1 + std::max(length(root->left), length(root->right));
    }
    void diameter(TreeNode* root) {
        
        if(! root) {
            return ;
        }
        max_ = std::max(max_, length(root->left) + length(root->right));
        diameter(root->left);
        diameter(root->right);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        max_= 0;
        diameter(root);
        return max_;
    }
};
