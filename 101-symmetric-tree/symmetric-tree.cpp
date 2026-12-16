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
    bool same(TreeNode* l, TreeNode* r)
    {
        if(l == nullptr || r == nullptr)
        {
            return (l==r);
        }

        return (l->val == r->val) && same(l->right, r->left) && same(l->left, r->right);

    }
    bool isSymmetric(TreeNode* root) {
        return same(root->left, root->right);
    }
};