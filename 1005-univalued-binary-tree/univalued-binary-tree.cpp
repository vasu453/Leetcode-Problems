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
public:
    bool dfs(TreeNode * root, int value)
    {
        if(root->val != value)
        {
            return false;
        }
    
        if(root->left && !dfs(root->left, value)) return false;
        if(root->right && !dfs(root->right, value)) return false;

        return true;
    }
    bool isUnivalTree(TreeNode* root) {
        return dfs(root, root->val);
    }
};